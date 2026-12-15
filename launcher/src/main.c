/*
 * Hit & Run Recomp launcher.
 *
 * Asks for the user's own copy of the game (disc image or extracted
 * folder -- no game files are bundled), extracts Xbox disc images
 * (.iso / .xiso.iso), builds the game on request when sources and
 * a toolchain are present, and launches the pre-built game binary
 * with settings persisted outside the install directory:
 * display (window size, internal render scale to 8K, FPS mode,
 * VSync), remappable keyboard + controller controls, mod folders
 * (shadow game files), and save-state/rewind options.
 *
 * Settings live in the SDL pref path (per-OS application-data dir):
 *   settings.ini   launcher options
 *   keymap.txt     RECOMP_KEYMAP_FILE contents (toolkit format)
 *   padmap.txt     RECOMP_PADMAP_FILE contents (toolkit format)
 *   save/          RECOMP_SAVE_DIR (the emulated Xbox hard disk)
 *   savestates/    RECOMP_SAVESTATE_DIR
 *   extracted/     disc-image extraction cache
 *   build/         on-demand game build output
 */
#define _POSIX_C_SOURCE 200809L
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifndef _WIN32
#include <strings.h>
#include <unistd.h>
#else
#define strcasecmp _stricmp
#define strncasecmp _strnicmp
#define popen _popen
#define pclose _pclose
#include <process.h>
#ifndef S_ISREG
#define S_ISREG(m) (((m) & S_IFMT) == S_IFREG)
#endif
#ifndef S_ISDIR
#define S_ISDIR(m) (((m) & S_IFMT) == S_IFDIR)
#endif
static int hr_setenv(const char *k, const char *v, int overwrite)
{
    (void)overwrite;
    return _putenv_s(k, v);
}
static int hr_unsetenv(const char *k) { return _putenv_s(k, ""); }
#define setenv hr_setenv
#define unsetenv hr_unsetenv
static char *hr_realpath(const char *p, char *r)
{
    /* Callers pass >=1024-byte buffers. */
    return r ? _fullpath(r, p, 1024) : NULL;
}
#define realpath hr_realpath
#endif
#include <ctype.h>
#include <math.h>
#include <sys/stat.h>

#define SDL_MAIN_HANDLED 1
#include <SDL.h>
#include <SDL_ttf.h>
#include "xiso.h"

#ifndef _WIN32
#include <sys/wait.h>
#include <spawn.h>
extern char **environ;
#endif

/* ------------------------------------------------------------------ */
/* small utilities                                                    */
/* ------------------------------------------------------------------ */

static void die(const char *msg) { fprintf(stderr, "%s\n", msg); }

static int file_exists(const char *path)
{
    struct stat st;
    return path && stat(path, &st) == 0 && S_ISREG(st.st_mode);
}

static int dir_exists(const char *path)
{
    struct stat st;
    return path && stat(path, &st) == 0 && S_ISDIR(st.st_mode);
}

static void join_path(char *out, size_t n, const char *a, const char *b)
{
    size_t len = strlen(a);
    int slash = len && a[len - 1] != '/' && a[len - 1] != '\\';
    snprintf(out, n, "%s%s%s", a, slash ? "/" : "", b);
}

static void mkdir_p(const char *path)
{
    char tmp[1024];
    size_t len = strlen(path), i;
    if (len == 0 || len >= sizeof tmp)
        return;
    memcpy(tmp, path, len + 1);
    for (i = 1; i <= len; i++) {
        if (tmp[i] == '/' || tmp[i] == '\\' || tmp[i] == 0) {
            char save = tmp[i];
            tmp[i] = 0;
#ifdef _WIN32
            _mkdir(tmp);
#else
            mkdir(tmp, 0755);
#endif
            tmp[i] = save;
        }
    }
}

static char *xstrdup(const char *s) { return s ? strdup(s) : NULL; }

/* ------------------------------------------------------------------ */
/* settings                                                            */
/* ------------------------------------------------------------------ */

typedef struct {
    char *game_path;      /* .iso/.xiso.iso file or extracted folder */
    char *extracted_dir;  /* where the ISO was / will be extracted */
    char *game_bin;       /* explicit game binary (optional) */
    char *source_dir;     /* game sources for Build (optional) */
    int win_w, win_h;     /* 0 = 1280x720 default window */
    float render_scale;   /* internal render resolution multiplier */
    int fps_mode;         /* 0 native60, 1 cap30, 2 unlocked */
    int vsync;
    int linear_scale;
    int fullscreen;
    int rewind;
    int persp_uv;
    /* mods: parallel arrays */
    char *mods[32];
    int mod_on[32];
    int nmods;
} Settings;

static Settings S;
static char g_pref[1024];        /* SDL pref path (trailing slash) */
static char g_base[1024];        /* executable directory */

static void setting_set_str(char **slot, const char *v)
{
    free(*slot);
    *slot = xstrdup(v);
}

static void settings_defaults(void)
{
    memset(&S, 0, sizeof S);
    S.win_w = 1280; S.win_h = 720;
    S.render_scale = 1.0f;
    S.fps_mode = 0;
    S.vsync = 1;
    S.linear_scale = 1;   /* linear upscale: nearest streaks ground textures at grazing angles */
    S.fullscreen = 0;
    S.rewind = 0;
    S.persp_uv = 1;
}

static void ini_path(char *out, size_t n, const char *name)
{
    join_path(out, n, g_pref, name);
}

static void settings_load(void)
{
    char path[1024];
    FILE *f;
    char line[1024];

    settings_defaults();
    ini_path(path, sizeof path, "settings.ini");
    f = fopen(path, "r");
    if (!f)
        return;
    while (fgets(line, sizeof line, f)) {
        char *eq = strchr(line, '=');
        char *nl;
        if (!eq || line[0] == '#')
            continue;
        *eq = 0;
        nl = strchr(eq + 1, '\n');
        if (nl) *nl = 0;
        if (!strcmp(line, "game_path")) setting_set_str(&S.game_path, eq + 1);
        else if (!strcmp(line, "extracted_dir")) setting_set_str(&S.extracted_dir, eq + 1);
        else if (!strcmp(line, "game_bin")) setting_set_str(&S.game_bin, eq + 1);
        else if (!strcmp(line, "source_dir")) setting_set_str(&S.source_dir, eq + 1);
        else if (!strcmp(line, "win_w")) S.win_w = atoi(eq + 1);
        else if (!strcmp(line, "win_h")) S.win_h = atoi(eq + 1);
        else if (!strcmp(line, "render_scale")) S.render_scale = (float)atof(eq + 1);
        else if (!strcmp(line, "fps_mode")) S.fps_mode = atoi(eq + 1);
        else if (!strcmp(line, "vsync")) S.vsync = atoi(eq + 1);
        else if (!strcmp(line, "linear_scale")) S.linear_scale = atoi(eq + 1);
        else if (!strcmp(line, "fullscreen")) S.fullscreen = atoi(eq + 1);
        else if (!strcmp(line, "rewind")) S.rewind = atoi(eq + 1);
        else if (!strcmp(line, "persp_uv")) S.persp_uv = atoi(eq + 1);
        else if (!strncmp(line, "mod", 3) && isdigit((unsigned char)line[3])) {
            int idx = atoi(line + 3);
            const char *rest = strchr(line + 3, '_');
            if (idx >= 0 && idx < 32) {
                if (rest && !strcmp(rest, "_on"))
                    S.mod_on[idx] = atoi(eq + 1);
                else if (!rest) {
                    free(S.mods[idx]);
                    S.mods[idx] = xstrdup(eq + 1);
                    if (idx + 1 > S.nmods)
                        S.nmods = idx + 1;
                }
            }
        }
    }
    fclose(f);
    if (S.render_scale < 0.25f) S.render_scale = 0.25f;
    if (S.render_scale > 16.0f) S.render_scale = 16.0f;
    if (S.fps_mode < 0 || S.fps_mode > 2) S.fps_mode = 0;
}

static void settings_save(void)
{
    char path[1024];
    FILE *f;
    int i;

    ini_path(path, sizeof path, "settings.ini");
    f = fopen(path, "w");
    if (!f)
        return;
    fprintf(f, "# Hit & Run Recomp launcher settings\n");
    if (S.game_path) fprintf(f, "game_path=%s\n", S.game_path);
    if (S.extracted_dir) fprintf(f, "extracted_dir=%s\n", S.extracted_dir);
    if (S.game_bin) fprintf(f, "game_bin=%s\n", S.game_bin);
    if (S.source_dir) fprintf(f, "source_dir=%s\n", S.source_dir);
    fprintf(f, "win_w=%d\nwin_h=%d\n", S.win_w, S.win_h);
    fprintf(f, "render_scale=%g\n", (double)S.render_scale);
    fprintf(f, "fps_mode=%d\nvsync=%d\nlinear_scale=%d\nfullscreen=%d\nrewind=%d\npersp_uv=%d\n",
            S.fps_mode, S.vsync, S.linear_scale, S.fullscreen, S.rewind, S.persp_uv);
    for (i = 0; i < S.nmods; i++) {
        if (S.mods[i]) {
            fprintf(f, "mod%d=%s\n", i, S.mods[i]);
            fprintf(f, "mod%d_on=%d\n", i, S.mod_on[i]);
        }
    }
    fclose(f);
}

/* ------------------------------------------------------------------ */
/* keymap / padmap files (toolkit formats)                             */
/* ------------------------------------------------------------------ */

static const char *const k_controls[24] = {
    "dpad_up", "dpad_down", "dpad_left", "dpad_right",
    "start", "back", "left_thumb", "right_thumb",
    "a", "b", "x", "y", "black", "white",
    "left_trigger", "right_trigger",
    "left_stick_up", "left_stick_down", "left_stick_left", "left_stick_right",
    "right_stick_up", "right_stick_down", "right_stick_left", "right_stick_right",
};
/* Default display strings (mirror of toolkit keyboard.c defaults). */
static const char *const k_default_keys[24] = {
    "Up", "Down", "Left", "Right", "Enter", "Backspace", "Shift", "Ctrl",
    "Z", "X", "C", "V", "Q", "E", "1", "3",
    "W", "S", "A", "D", "I", "K", "J", "L",
};
static char g_key_override[24][128];   /* "" = use default */

static const char *const k_pad_controls[16] = {
    "dpad_up", "dpad_down", "dpad_left", "dpad_right",
    "start", "back", "left_thumb", "right_thumb",
    "a", "b", "x", "y", "black", "white",
    "left_trigger", "right_trigger",
};
static const char *const k_pad_defaults[16] = {
    "dpad_up", "dpad_down", "dpad_left", "dpad_right",
    "start", "back", "left_stick_click", "right_stick_click",
    "south", "east", "west", "north",
    "left_shoulder", "right_shoulder",
    "left_trigger", "right_trigger",
};
static char g_pad_override[16][64];

static void keymap_load(void)
{
    char path[1024];
    FILE *f = NULL;
    char line[512];
    int i;

    memset(g_key_override, 0, sizeof g_key_override);
    memset(g_pad_override, 0, sizeof g_pad_override);
    ini_path(path, sizeof path, "keymap.txt");
    f = fopen(path, "r");
    if (f) {
        while (fgets(line, sizeof line, f)) {
            char *eq = strchr(line, '=');
            char *nl;
            if (!eq || line[0] == '#')
                continue;
            *eq = 0;
            nl = strchr(eq + 1, '\n');
            if (nl) *nl = 0;
            for (i = 0; i < 24; i++)
                if (!strcasecmp(line, k_controls[i])) {
                    snprintf(g_key_override[i], sizeof g_key_override[i],
                             "%s", eq + 1);
                    break;
                }
        }
        fclose(f);
    }
    ini_path(path, sizeof path, "padmap.txt");
    f = fopen(path, "r");
    if (f) {
        while (fgets(line, sizeof line, f)) {
            char *eq = strchr(line, '=');
            char *nl;
            if (!eq || line[0] == '#')
                continue;
            *eq = 0;
            nl = strchr(eq + 1, '\n');
            if (nl) *nl = 0;
            for (i = 0; i < 16; i++)
                if (!strcasecmp(line, k_pad_controls[i])) {
                    snprintf(g_pad_override[i], sizeof g_pad_override[i],
                             "%s", eq + 1);
                    break;
                }
        }
        fclose(f);
    }
}

static void keymap_save(void)
{
    char path[1024];
    FILE *f;
    int i, any = 0;

    ini_path(path, sizeof path, "keymap.txt");
    f = fopen(path, "w");
    if (!f)
        return;
    for (i = 0; i < 24; i++)
        if (g_key_override[i][0]) {
            fprintf(f, "%s=%s\n", k_controls[i], g_key_override[i]);
            any = 1;
        }
    fclose(f);
    if (!any)
        remove(path);

    ini_path(path, sizeof path, "padmap.txt");
    f = fopen(path, "w");
    if (!f)
        return;
    any = 0;
    for (i = 0; i < 16; i++)
        if (g_pad_override[i][0]) {
            fprintf(f, "%s=%s\n", k_pad_controls[i], g_pad_override[i]);
            any = 1;
        }
    fclose(f);
    if (!any)
        remove(path);
}

/* SDL keycode -> toolkit key name (the spellings input_map accepts).
 * Mirrors keyboard_sdl.c's SDL->VK table, then VK->name. */
static const char *vk_name(int vk)
{
    static char buf[16][32];
    static int slot;
    char *out = buf[slot++ & 15];
    if (vk >= 'A' && vk <= 'Z') { out[0] = (char)vk; out[1] = 0; return out; }
    if (vk >= '0' && vk <= '9') { out[0] = (char)vk; out[1] = 0; return out; }
    if (vk >= 0x70 && vk <= 0x7B) { snprintf(out, 16, "F%d", vk - 0x70 + 1); return out; }
    if (vk >= 0x60 && vk <= 0x69) { snprintf(out, 16, "Numpad%d", vk - 0x60); return out; }
    switch (vk) {
    case 0x08: return "backspace"; case 0x09: return "tab";
    case 0x0D: return "enter"; case 0x10: return "shift";
    case 0x11: return "ctrl"; case 0x12: return "alt";
    case 0x13: return "pause"; case 0x14: return "capslock";
    case 0x1B: return "escape"; case 0x20: return "space";
    case 0x21: return "pageup"; case 0x22: return "pagedown";
    case 0x23: return "end"; case 0x24: return "home";
    case 0x25: return "left"; case 0x26: return "up";
    case 0x27: return "right"; case 0x28: return "down";
    case 0x2D: return "insert"; case 0x2E: return "delete";
    case 0x6A: return "numpadmultiply"; case 0x6B: return "numpadadd";
    case 0x6D: return "numpadsubtract"; case 0x6E: return "numpaddecimal";
    case 0x6F: return "numpaddivide";
    case 0xA0: return "lshift"; case 0xA1: return "rshift";
    case 0xA2: return "lctrl"; case 0xA3: return "rctrl";
    case 0xA4: return "lalt"; case 0xA5: return "ralt";
    case 0xBA: return "semicolon"; case 0xBB: return "equals";
    case 0xBC: return "comma"; case 0xBD: return "minus";
    case 0xBE: return "period"; case 0xBF: return "slash";
    case 0xC0: return "grave"; case 0xDB: return "leftbracket";
    case 0xDC: return "backslash"; case 0xDD: return "rightbracket";
    case 0xDE: return "quote";
    default: return NULL;
    }
}

static const char *sdlkey_to_name(SDL_Keycode key)
{
    if (key >= SDLK_a && key <= SDLK_z) return vk_name(key - 'a' + 'A');
    if (key >= SDLK_0 && key <= SDLK_9) return vk_name(key);
    if (key >= SDLK_F1 && key <= SDLK_F12) return vk_name(0x70 + (key - SDLK_F1));
    switch (key) {
    case SDLK_RETURN: case SDLK_KP_ENTER: return vk_name(0x0D);
    case SDLK_BACKSPACE: return vk_name(0x08);
    case SDLK_LSHIFT: return vk_name(0xA0);
    case SDLK_RSHIFT: return vk_name(0xA1);
    case SDLK_LCTRL: return vk_name(0xA2);
    case SDLK_RCTRL: return vk_name(0xA3);
    case SDLK_LALT: return vk_name(0xA4);
    case SDLK_RALT: return vk_name(0xA5);
    case SDLK_UP: return vk_name(0x26);
    case SDLK_DOWN: return vk_name(0x28);
    case SDLK_LEFT: return vk_name(0x25);
    case SDLK_RIGHT: return vk_name(0x27);
    case SDLK_TAB: return vk_name(0x09);
    case SDLK_ESCAPE: return vk_name(0x1B);
    case SDLK_SPACE: return vk_name(0x20);
    case SDLK_PAUSE: return vk_name(0x13);
    case SDLK_CAPSLOCK: return vk_name(0x14);
    case SDLK_PAGEUP: return vk_name(0x21);
    case SDLK_PAGEDOWN: return vk_name(0x22);
    case SDLK_END: return vk_name(0x23);
    case SDLK_HOME: return vk_name(0x24);
    case SDLK_INSERT: return vk_name(0x2D);
    case SDLK_DELETE: return vk_name(0x2E);
    case SDLK_KP_0: return vk_name(0x60);
    case SDLK_KP_1: return vk_name(0x61);
    case SDLK_KP_2: return vk_name(0x62);
    case SDLK_KP_3: return vk_name(0x63);
    case SDLK_KP_4: return vk_name(0x64);
    case SDLK_KP_5: return vk_name(0x65);
    case SDLK_KP_6: return vk_name(0x66);
    case SDLK_KP_7: return vk_name(0x67);
    case SDLK_KP_8: return vk_name(0x68);
    case SDLK_KP_9: return vk_name(0x69);
    case SDLK_KP_MULTIPLY: return vk_name(0x6A);
    case SDLK_KP_PLUS: return vk_name(0x6B);
    case SDLK_KP_MINUS: return vk_name(0x6D);
    case SDLK_KP_PERIOD: return vk_name(0x6E);
    case SDLK_KP_DIVIDE: return vk_name(0x6F);
    case SDLK_SEMICOLON: return vk_name(0xBA);
    case SDLK_EQUALS: return vk_name(0xBB);
    case SDLK_COMMA: return vk_name(0xBC);
    case SDLK_MINUS: return vk_name(0xBD);
    case SDLK_PERIOD: return vk_name(0xBE);
    case SDLK_SLASH: return vk_name(0xBF);
    case SDLK_BACKQUOTE: return vk_name(0xC0);
    case SDLK_LEFTBRACKET: return vk_name(0xDB);
    case SDLK_BACKSLASH: return vk_name(0xDC);
    case SDLK_RIGHTBRACKET: return vk_name(0xDD);
    case SDLK_QUOTE: return vk_name(0xDE);
    default: return NULL;
    }
}

/* ------------------------------------------------------------------ */
/* paths: game binary, sources, extraction                             */
/* ------------------------------------------------------------------ */

static int is_iso_path(const char *p)
{
    const char *e;
    if (!p) return 0;
    e = strrchr(p, '.');
    if (!e) return 0;
    if (!strcasecmp(e, ".iso")) return 1;
    return 0;
}

static int is_disc_image(const char *p)
{
    if (!p)
        return 0;
    if (hr_xiso_is_xbox_disc(p))
        return 1;
    return is_iso_path(p);
}

static void pref_join(char *out, size_t n, const char *name)
{
    ini_path(out, n, name);
}

static int find_game_bin(char *out, size_t n)
{
    char cand[1024];
    char build_dir[1024];
    const char *names[] = {
#ifdef _WIN32
        "\\simpsons_hit_and_run_recomp.exe", "\\HitAndRunRecomp.exe",
#else
        "/simpsons_hit_and_run_recomp",
        /* SDL_GetBasePath() is Contents/Resources inside a .app
         * bundle; the game binary lives in Contents/MacOS. */
        "/../MacOS/simpsons_hit_and_run_recomp",
#endif
        NULL
    };
    int i;
    struct stat st;

    if (S.game_bin && *S.game_bin) {
        snprintf(out, n, "%s", S.game_bin);
        return stat(out, &st) == 0;
    }
    for (i = 0; names[i]; i++) {
        snprintf(cand, sizeof cand, "%s%s", g_base, names[i]);
        if (getenv("RECOMP_LAUNCHER_DEBUG"))
            fprintf(stderr, "[find_game_bin] g_base='%s' cand='%s' stat=%d\n",
                    g_base, cand, stat(cand, &st));
        if (stat(cand, &st) == 0) { snprintf(out, n, "%s", cand); return 1; }
    }
    /* Built on demand into the pref dir. Keep source and destination
     * separate: overlapping snprintf/join_path buffers are undefined. */
    pref_join(build_dir, sizeof build_dir, "build");
#ifdef _WIN32
    join_path(cand, sizeof cand, build_dir, "simpsons_hit_and_run_recomp.exe");
#else
    join_path(cand, sizeof cand, build_dir, "simpsons_hit_and_run_recomp");
#endif
    if (stat(cand, &st) == 0) { snprintf(out, n, "%s", cand); return 1; }
    /* Dev layouts: <repo>/build-macos etc. relative to the launcher. */
    {
        const char *rels[] = {
#ifdef _WIN32
            "\\..\\build-macos\\simpsons_hit_and_run_recomp.exe",
            "\\..\\build\\simpsons_hit_and_run_recomp.exe",
#else
            "/../build-macos/simpsons_hit_and_run_recomp",
            "/../build/simpsons_hit_and_run_recomp",
            "/../../build-macos/simpsons_hit_and_run_recomp",
#endif
            NULL
        };
        for (i = 0; rels[i]; i++) {
            snprintf(cand, sizeof cand, "%s%s", g_base, rels[i]);
            /* normalize .. crudely via realpath when available */
            {
                char resolved[1024];
                if (realpath(cand, resolved)) {
                    if (stat(resolved, &st) == 0) {
                        snprintf(out, n, "%s", resolved);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

static int find_source_dir(char *out, size_t n)
{
    char cand[1024];
    struct stat st;
    if (S.source_dir && *S.source_dir && stat(S.source_dir, &st) == 0) {
        snprintf(out, n, "%s", S.source_dir);
        return 1;
    }
    /* Bundle layout: <bundle>/Sources/Simpsons-Hit-and-Run-Recomp */
    join_path(cand, sizeof cand, g_base, "Sources/Simpsons-Hit-and-Run-Recomp");
    if (stat(cand, &st) == 0) { snprintf(out, n, "%s", cand); return 1; }
    join_path(cand, sizeof cand, g_base, "Sources");
    if (stat(cand, &st) == 0) { snprintf(out, n, "%s", cand); return 1; }
    /* Dev layout: launcher binary under a repo build dir */
    {
        const char *rels[] = { "/..", "/../..", "/../../..", NULL };
        int i;
        for (i = 0; rels[i]; i++) {
            char t[1024];
            snprintf(t, sizeof t, "%s%s", g_base, rels[i]);
            if (realpath(t, cand)) {
                char probe[1024];
                join_path(probe, sizeof probe, cand, "CMakeLists.txt");
                if (stat(probe, &st) == 0) {
                    snprintf(out, n, "%s", cand);
                    return 1;
                }
            }
        }
    }
    return 0;
}

static const char *extracted_game_dir(void)
{
    /* Returns the extracted dir when the selected game is ready:
     * either the folder itself (contains default.xbe) or the
     * extraction cache for a disc image. */
    static char buf[1024];
    char probe[1024];
    if (!S.game_path)
        return NULL;
    if (is_disc_image(S.game_path)) {
        join_path(buf, sizeof buf, g_pref, "extracted");
        join_path(probe, sizeof probe, buf, "default.xbe");
        return file_exists(probe) ? buf : NULL;
    }
    join_path(probe, sizeof probe, S.game_path, "default.xbe");
    if (file_exists(probe)) {
        snprintf(buf, sizeof buf, "%s", S.game_path);
        return buf;
    }
    return NULL;
}

/* ------------------------------------------------------------------ */
/* log lines                                                           */
/* ------------------------------------------------------------------ */

static char g_log[24][256];
static int g_log_n;
static SDL_mutex *g_log_lock;

static void log_line(const char *s)
{
    SDL_LockMutex(g_log_lock);
    if (g_log_n >= 24)
        memmove(&g_log[0], &g_log[1], sizeof g_log[0] * 23);
    else
        g_log_n++;
    snprintf(g_log[g_log_n - 1], sizeof g_log[0], "%s", s);
    SDL_UnlockMutex(g_log_lock);
}

/* ------------------------------------------------------------------ */
/* extraction / build threads                                          */
/* ------------------------------------------------------------------ */

static volatile int g_extract_done = -1;   /* -1 idle, 0 ok, 1 busy, 2 fail */
static volatile int g_extract_pct;
static char g_extract_status[256];

static void extract_progress(const char *what, long done, long total, void *ud)
{
    (void)ud;
    if (total > 0)
        g_extract_pct = (int)(100 * done / total);
    snprintf(g_extract_status, sizeof g_extract_status, "%s", what ? what : "");
}

static int extract_thread(void *arg)
{
    char err[256] = { 0 };
    char outdir[1024];
    (void)arg;
    log_line("Extracting disc image...");
    pref_join(outdir, sizeof outdir, "extracted");
    if (hr_xiso_extract(S.game_path, outdir, extract_progress, NULL,
                        err, sizeof err) == 0) {
        log_line("Extraction complete.");
        g_extract_done = 0;
        g_extract_pct = 100;
    } else {
        char msg[512];
        snprintf(msg, sizeof msg, "Extraction failed: %s", err);
        log_line(msg);
        g_extract_done = 2;
    }
    return 0;
}

static volatile int g_build_done = -1;

static int build_thread(void *arg)
{
    char src[1024], bld[1024], cmd[4096], logpath[1024];
    (void)arg;
    g_build_done = 1;
    if (!find_source_dir(src, sizeof src)) {
        log_line("Build: game sources not found (looked in bundle Sources/ and dev tree).");
        g_build_done = 2;
        return 0;
    }
    pref_join(bld, sizeof bld, "build");
    pref_join(logpath, sizeof logpath, "build.log");
    log_line("Building game (Release)... this can take a few minutes.");
    snprintf(cmd, sizeof cmd,
             "cmake -S \"%s\" -B \"%s\" -DCMAKE_BUILD_TYPE=Release >>\"%s\" 2>&1 "
             "&& cmake --build \"%s\" --parallel 4 >>\"%s\" 2>&1",
             src, bld, logpath, bld, logpath);
#ifdef _WIN32
    /* cmd quoting through system() is best-effort on Windows. */
#endif
    remove(logpath);
    if (system(cmd) == 0) {
        log_line("Build succeeded.");
        g_build_done = 0;
    } else {
        log_line("Build failed -- see build.log in the launcher data folder.");
        g_build_done = 2;
    }
    return 0;
}

/* ------------------------------------------------------------------ */
/* platform file dialog (best effort per OS)                           */
/* ------------------------------------------------------------------ */

static int pick_path(char *out, size_t n, int want_dir)
{
    FILE *fp;
    char cmd[2048];
    int ok = 0;

#if defined(__APPLE__)
    if (want_dir)
        snprintf(cmd, sizeof cmd,
                 "osascript -e 'POSIX path of (choose folder with prompt "
                 "\"Pick the extracted game folder (containing default.xbe)\")' 2>/dev/null");
    else
        snprintf(cmd, sizeof cmd,
                 "osascript -e 'POSIX path of (choose file with prompt "
                 "\"Pick your Hit & Run disc image (.iso / .xiso.iso)\" "
                 "of type {\"iso\",\"xiso.iso\"})' 2>/dev/null");
#elif defined(_WIN32)
    if (want_dir)
        snprintf(cmd, sizeof cmd,
                 "powershell -NoProfile -STA -Command \"Add-Type -AssemblyName System.Windows.Forms; "
                 "$d=New-Object System.Windows.Forms.FolderBrowserDialog; "
                 "if($d.ShowDialog() -eq 'OK'){$d.SelectedPath}\" 2>nul");
    else
        snprintf(cmd, sizeof cmd,
                 "powershell -NoProfile -STA -Command \"Add-Type -AssemblyName System.Windows.Forms; "
                 "$d=New-Object System.Windows.Forms.OpenFileDialog; "
                 "$d.Filter='Xbox disc image (*.iso)|*.iso|All files (*.*)|*.*'; "
                 "if($d.ShowDialog() -eq 'OK'){$d.FileName}\" 2>nul");
#else
    if (want_dir)
        snprintf(cmd, sizeof cmd, "zenity --file-selection --directory 2>/dev/null");
    else
        snprintf(cmd, sizeof cmd,
                 "zenity --file-selection --title=\"Pick your Hit & Run disc image\" "
                 "--file-filter=\"Xbox disc image | *.iso\" 2>/dev/null");
#endif
    fp = popen(cmd, "r");
    if (!fp)
        return 0;
    if (fgets(out, (int)n, fp)) {
        size_t len = strlen(out);
        while (len && (out[len - 1] == '\n' || out[len - 1] == '\r'))
            out[--len] = 0;
        ok = len > 0;
    }
    pclose(fp);
    return ok;
}

/* ------------------------------------------------------------------ */
/* launch                                                              */
/* ------------------------------------------------------------------ */

static int path_is_dir(const char *p)
{
    struct stat st;
    return p && stat(p, &st) == 0 && S_ISDIR(st.st_mode);
}

static void set_env(const char *k, const char *v)
{
#ifdef _WIN32
    _putenv_s(k, v);
#else
    setenv(k, v, 1);
#endif
}

static void launch_game(void)
{
    char bin[1024], dir[1024], xbe[1024], cmd[8192], save[1024], states[1024];
    char mods[4096] = "";
    int i;
    const char *gamedir;

    if (!find_game_bin(bin, sizeof bin)) {
        log_line("Game binary not found. Use Build, or bundle the pre-built game next to the launcher.");
        return;
    }
    gamedir = extracted_game_dir();
    if (!gamedir) {
        log_line("No game ready: pick your disc image/folder and extract first.");
        return;
    }
    snprintf(dir, sizeof dir, "%s", gamedir);
    join_path(xbe, sizeof xbe, dir, "default.xbe");

    pref_join(save, sizeof save, "save");
    pref_join(states, sizeof states, "savestates");
    mkdir_p(save);
    mkdir_p(states);

    setenv("RECOMP_USB", "1", 1);
    setenv("RECOMP_KEYBOARD", "1", 1);
    setenv("RECOMP_SAVE_DIR", save, 1);
    setenv("RECOMP_SAVESTATE_DIR", states, 1);
    {
        char p[1024];
        ini_path(p, sizeof p, "keymap.txt");
        if (file_exists(p)) setenv("RECOMP_KEYMAP_FILE", p, 1);
        ini_path(p, sizeof p, "padmap.txt");
        if (file_exists(p)) setenv("RECOMP_PADMAP_FILE", p, 1);
    }
    for (i = 0; i < S.nmods; i++) {
        if (S.mods[i] && S.mod_on[i]) {
            if (mods[0]) strncat(mods, ":", sizeof mods - strlen(mods) - 1);
            strncat(mods, S.mods[i], sizeof mods - strlen(mods) - 1);
        }
    }
    if (mods[0])
        setenv("RECOMP_MOD_DIRS", mods, 1);
    else
        unsetenv("RECOMP_MOD_DIRS");
    {
        char buf[64];
        snprintf(buf, sizeof buf, "%d", S.win_w);
        setenv("RECOMP_WINDOW_W", buf, 1);
        snprintf(buf, sizeof buf, "%d", S.win_h);
        setenv("RECOMP_WINDOW_H", buf, 1);
        snprintf(buf, sizeof buf, "%g", (double)S.render_scale);
        setenv("RECOMP_RENDER_SCALE", buf, 1);
        setenv("RECOMP_PRESENT_VSYNC", S.vsync ? "1" : "0", 1);
        setenv("RECOMP_SCALE_LINEAR", S.linear_scale ? "1" : "0", 1);
        setenv("RECOMP_FULLSCREEN", S.fullscreen ? "1" : "0", 1);
        setenv("RECOMP_REWIND", S.rewind ? "1" : "0", 1);
        setenv("RECOMP_GL_AFFINE_UV", S.persp_uv ? "0" : "1", 1);
        switch (S.fps_mode) {
        case 1: setenv("RECOMP_VBLANK", "paced", 1); setenv("RECOMP_VBLANK_HZ", "30", 1); break;
        case 2: setenv("RECOMP_VBLANK", "0", 1); unsetenv("RECOMP_VBLANK_HZ"); break;
        default: setenv("RECOMP_VBLANK", "paced", 1); setenv("RECOMP_VBLANK_HZ", "60", 1); break;
        }
    }
    log_line("Launching game...");
    settings_save();
#ifdef _WIN32
    {
        /* Do not route Windows paths through cmd.exe. system() makes paths
         * containing shell metacharacters or percent signs fragile and can
         * produce Windows' misleading "filename/directory/volume label"
         * syntax error. _spawnv passes each path as a distinct argument. */
        const char *game_argv[] = { bin, xbe, dir, NULL };
        int status;
        _putenv_s("RECOMP_USB", "1"); /* set_env above handles the other vars */
        errno = 0;
        status = _spawnv(_P_WAIT, bin, game_argv);
        if (status == -1) {
            char msg[256];
            snprintf(msg, sizeof msg,
                     "Could not start the game executable (errno %d: %s). Check its path and permissions.",
                     errno, strerror(errno));
            log_line(msg);
        } else if (status != 0) {
            log_line("Game exited with an error (see its console output).");
        } else {
            log_line("Game exited.");
        }
    }
#else
    snprintf(cmd, sizeof cmd, "\"%s\" \"%s\" \"%s\"", bin, xbe, dir);
    if (system(cmd) != 0)
        log_line("Game exited with an error (see its console output).");
    else
        log_line("Game exited.");
#endif
}

/* ------------------------------------------------------------------ */
/* UI                                                                  */
/* ------------------------------------------------------------------ */

static SDL_Window *g_win;
static SDL_Renderer *g_ren;
static TTF_Font *g_font, *g_font_bold;
static int g_tab;
static int g_capture_key = -1;    /* control index capturing a key */
static int g_capture_pad = -1;    /* pad control capturing a button */
static SDL_GameController *g_pad;
static SDL_Thread *g_thread;
static char g_winw_text[16], g_winh_text[16];
static int g_field_focus;         /* 0 none, 1 winw, 2 winh */

static void draw_text(int x, int y, const char *s, SDL_Color c, TTF_Font *f);
static void draw_text_clipped(int x, int y, const char *s, SDL_Color c,
                              TTF_Font *f, int maxw)
{
    SDL_Rect clip;
    if (maxw <= 0) { draw_text(x, y, s, c, f); return; }
    clip.x = x; clip.y = y - 2; clip.w = maxw; clip.h = 24;
    SDL_RenderSetClipRect(g_ren, &clip);
    draw_text(x, y, s, c, f);
    SDL_RenderSetClipRect(g_ren, NULL);
}

static int g_button_accent;   /* 0 normal, 1 green (PLAY), consumed by next button() */

static void draw_text(int x, int y, const char *s, SDL_Color c, TTF_Font *f)
{
    SDL_Surface *surf;
    SDL_Texture *tex;
    SDL_Rect dst, clip;
    if (!s || !*s)
        return;
    clip.x = x > 0 ? x : 0; clip.y = y - 2;
    clip.w = 1032 - clip.x; clip.h = 26;
    if (clip.w < 8) return;
    SDL_RenderSetClipRect(g_ren, &clip);
    surf = TTF_RenderUTF8_Blended(f ? f : g_font, s, c);
    if (!surf)
        return;
    tex = SDL_CreateTextureFromSurface(g_ren, surf);
    dst.x = x; dst.y = y; dst.w = surf->w; dst.h = surf->h;
    SDL_RenderCopy(g_ren, tex, NULL, &dst);
    SDL_RenderSetClipRect(g_ren, NULL);
    SDL_DestroyTexture(tex);
    SDL_FreeSurface(surf);
}

static int text_w(const char *s, TTF_Font *f)
{
    int w = 0, h = 0;
    if (s && *s)
        TTF_SizeUTF8(f ? f : g_font, s, &w, &h);
    return w;
}

static void panel(int x, int y, int w, int h, SDL_Color c)
{
    SDL_Rect r = { x, y, w, h };
    SDL_SetRenderDrawColor(g_ren, c.r, c.g, c.b, c.a);
    SDL_RenderFillRect(g_ren, &r);
}

static void card(int x, int y, int w, int h)
{
    SDL_Rect r = { x, y, w, h };
    SDL_SetRenderDrawColor(g_ren, 26, 29, 38, 255);
    SDL_RenderFillRect(g_ren, &r);
    SDL_SetRenderDrawColor(g_ren, 74, 84, 104, 255);
    SDL_RenderDrawRect(g_ren, &r);
    SDL_SetRenderDrawColor(g_ren, 255, 214, 64, 255);
    SDL_RenderDrawLine(g_ren, x, y, x + w, y);
}

static int button(int x, int y, int w, int h, const char *label, int active)
{
    SDL_Color bg;
    SDL_Color fg = { 235, 238, 245, 255 };
    SDL_Rect r = { x, y, w, h };
    int mx, my, hover;
    (void)SDL_GetMouseState(&mx, &my);
    hover = mx >= x && mx < x + w && my >= y && my < y + h;
    if (g_button_accent == 1)
        bg = hover ? (SDL_Color){ 62, 190, 96, 255 }
                   : (SDL_Color){ 38, 140, 66, 255 };
    else
        bg = active ? (SDL_Color){ 46, 110, 180, 255 }
                : hover ? (SDL_Color){ 66, 72, 86, 255 }
                        : (SDL_Color){ 48, 52, 62, 255 };
    g_button_accent = 0;
    panel(x, y, w, h, bg);
    SDL_SetRenderDrawColor(g_ren, active ? 120u : 84u, active ? 190u : 94u,
                           active ? 255u : 112u, 255);
    SDL_RenderDrawRect(g_ren, &r);
    draw_text_clipped(x + 8, y + (h - 18) / 2, label, fg, g_font, w - 12);
    /* Hover only: callers AND with the per-frame released edge
     * (mouse_clicked), which fires on the release frame when the
     * button is already up -- requiring down-level here too made
     * every button dead. */
    return hover;
}

/* Mouse edges are computed once per frame in main() and shared by
 * every button: the old per-call tracker let only the first button
 * checked each frame see the click edge -- everything else was
 * dead. */
static int g_mouse_released_edge;

static int mouse_clicked(int release_edge)
{
    (void)release_edge;
    return g_mouse_released_edge;
}

static const SDL_Color k_fg = { 232, 235, 242, 255 };
static const SDL_Color k_dim = { 160, 168, 182, 255 };
static const SDL_Color k_bad = { 255, 120, 110, 255 };
static const SDL_Color k_good = { 120, 230, 150, 255 };

static void log_pane(int x, int y, int w)
{
    char clip[512];
    int i;
    panel(x, y, w, 150, (SDL_Color){ 24, 26, 32, 255 });
    SDL_LockMutex(g_log_lock);
    for (i = 0; i < g_log_n; i++) {
        const char *s = g_log[i];
        /* elide middle if too wide for the pane */
        int maxw = w - 16;
        if (text_w(s, g_font) > maxw) {
            snprintf(clip, sizeof clip, "...%s", s + strlen(s) - 60);
            s = clip;
        }
        draw_text(x + 8, y + 4 + i * 18, s, k_dim, g_font);
    }
    SDL_UnlockMutex(g_log_lock);
}

static void set_pane_progress(void)
{
    if (g_extract_done == 1) {
        char msg[512];
        snprintf(msg, sizeof msg, "Extracting: %s (%d%%)", g_extract_status,
                 g_extract_pct);
        log_line(msg);
    }
}

/* ---- tabs ---------------------------------------------------------- */

static char g_src_status[256];

static void tab_game(int *click_y_fix)
{
    int x = 16, y = 96;
    char buf[1024];
    const char *gd;

    (void)click_y_fix;
    card(x, y, 1008, 196);
    draw_text(x + 12, y + 8, "YOUR GAME COPY", (SDL_Color){ 255, 214, 64, 255 }, g_font_bold);
    draw_text(x + 12, y + 32, "The launcher does not include game files. Drop your disc image",
              k_dim, g_font);
    draw_text(x + 12, y + 54, "(.iso / .xiso.iso) here, or browse to your extracted folder.",
              k_dim, g_font);

    panel(x + 12, y + 84, 560, 28, (SDL_Color){ 30, 33, 42, 255 });
    {
        const char *disp = S.game_path ? S.game_path : "(nothing selected)";
        char elided[1024];
        if (text_w(disp, g_font) > 544) {
            const char *tail = disp + strlen(disp) - 70;
            snprintf(elided, sizeof elided, "...%s", tail);
            disp = elided;
        }
        draw_text_clipped(x + 20, y + 89, disp,
                          S.game_path ? k_fg : k_dim, g_font, 544);
    }
    if (button(x + 582, y + 84, 90, 28, "Browse", 0) && mouse_clicked(1)) {
        char pick[1024];
        if (pick_path(pick, sizeof pick, 0)) {
            setting_set_str(&S.game_path, pick);
            S.extracted_dir = NULL;
            if (is_disc_image(pick)) {
                char ex[1024];
                pref_join(ex, sizeof ex, "extracted");
                setting_set_str(&S.extracted_dir, ex);
            }
            settings_save();
            log_line("Game copy selected.");
        }
    }
    y += 126;

    gd = extracted_game_dir();
    if (S.game_path && is_disc_image(S.game_path)) {
        if (gd) {
            draw_text(x + 12, y, "Disc extracted and ready.", k_good, g_font);
        } else {
            draw_text(x + 12, y, "Disc selected, not extracted yet.", k_dim, g_font);
            if (button(x + 300, y - 4, 120, 26, "Extract", 0) && mouse_clicked(1) &&
                g_extract_done != 1) {
                g_extract_done = 1;
                g_extract_pct = 0;
                g_thread = SDL_CreateThread(extract_thread, "extract", NULL);
            }
        }
        y += 24;
        if (g_extract_done == 1) {
            panel(x + 12, y, 420, 14, (SDL_Color){ 40, 44, 54, 255 });
            panel(x + 12, y, (int)(420 * g_extract_pct / 100.0), 14,
                  (SDL_Color){ 46, 160, 90, 255 });
            y += 20;
        }
    } else if (S.game_path && gd) {
        draw_text(x + 12, y, "Extracted folder ready (default.xbe found).", k_good, g_font);
        y += 24;
    } else if (S.game_path) {
        draw_text(x + 12, y, "Folder has no default.xbe -- pick the game folder itself.",
                  k_bad, g_font);
        y += 24;
    }

    g_button_accent = 1;
    if (button(x + 12, y, 220, 42, "PLAY", gd != NULL) && mouse_clicked(1)) {
        if (gd)
            launch_game();
    }
    draw_text(x + 246, y + 12, gd ? "Ready. In game: F5 save, F9 load, F6 rewind."
                                  : "Extract or select a folder first.",
              k_dim, g_font);

    y = 318;
    card(x, y, 1008, 168);
    draw_text(x + 12, y + 8, "BUILD THE GAME", (SDL_Color){ 255, 214, 64, 255 }, g_font_bold);
    y += 34;
    if (find_source_dir(buf, sizeof buf)) {
        char line2[1200];
        snprintf(line2, sizeof line2, "Sources: %s", buf);
        draw_text_clipped(x + 12, y, line2, k_dim, g_font, 980);
        y += 22;
        draw_text(x + 12, y, "Needs CMake + a C compiler + SDL2 development libraries.",
                  k_dim, g_font); y += 30;
        if (button(x + 12, y, 180, 30, "Build game", g_build_done == 1) && mouse_clicked(1) &&
            g_build_done != 1) {
            g_build_done = 1;
            g_thread = SDL_CreateThread(build_thread, "build", NULL);
        }
        if (g_build_done == 0)
            draw_text(x + 205, y + 6, "Build OK -- Play uses it.", k_good, g_font);
        else if (g_build_done == 2)
            draw_text(x + 205, y + 6, "Build failed (see build.log).", k_bad, g_font);
        y += 40;
    } else {
        draw_text(x + 12, y, "No sources found next to the launcher; the bundled", k_dim, g_font);
        y += 22;
        draw_text(x + 12, y, "pre-built game binary is used instead.", k_dim, g_font);
        y += 44;
    }
    {
        char bin[1024];
        if (find_game_bin(bin, sizeof bin)) {
            char line2[1200];
            snprintf(line2, sizeof line2, "Game binary: %s", bin);
            draw_text_clipped(x + 12, y, line2, k_dim, g_font, 980);
        } else {
            draw_text(x + 12, y, "Game binary: not found (build it above, or reinstall).", k_bad, g_font);
        }
    }
}

static void tab_display(void)
{
    int x = 16, y = 96;
    static const struct { const char *label; int w, h; } wins[] = {
        { "1280x720", 1280, 720 }, { "1920x1080", 1920, 1080 },
        { "2560x1440", 2560, 1440 }, { "3840x2160", 3840, 2160 },
        { "7680x4320 (8K)", 7680, 4320 },
    };
    static const struct { const char *label; float s; } scales[] = {
        { "Native", 1 }, { "2x", 2 }, { "3x", 3 }, { "4x", 4 }, { "6x (8K wide)", 6 },
    };
    int i;

    card(x, y, 1008, 128);
    draw_text(x + 12, y + 8, "WINDOW SIZE", (SDL_Color){ 255, 214, 64, 255 }, g_font_bold);
    {
        int bx = x + 12;
        for (i = 0; i < 5; i++) {
            int active = (S.win_w == wins[i].w && S.win_h == wins[i].h);
            if (button(bx, y + 32, 150, 28, wins[i].label, active) && mouse_clicked(1)) {
                S.win_w = wins[i].w; S.win_h = wins[i].h;
                snprintf(g_winw_text, sizeof g_winw_text, "%d", S.win_w);
                snprintf(g_winh_text, sizeof g_winh_text, "%d", S.win_h);
                settings_save();
            }
            bx += 158;
        }
    }
    draw_text(x + 12, y + 72, "Custom:", k_dim, g_font);
    panel(x + 82, y + 69, 80, 26, (SDL_Color){ 30, 33, 42, 255 });
    draw_text(x + 88, y + 74, g_winw_text, k_fg, g_font);
    draw_text(x + 170, y + 72, "x", k_dim, g_font);
    panel(x + 192, y + 69, 80, 26, (SDL_Color){ 30, 33, 42, 255 });
    draw_text(x + 198, y + 74, g_winh_text, k_fg, g_font);
    if (button(x + 282, y + 69, 70, 26, "Apply", 0) && mouse_clicked(1)) {
        int w = atoi(g_winw_text), h = atoi(g_winh_text);
        if (w >= 320 && h >= 240) {
            S.win_w = w; S.win_h = h; settings_save();
        }
    }
    y += 148;

    card(x, y, 1008, 118);
    draw_text(x + 12, y + 8, "RENDER RESOLUTION (GRAPHICAL UPSCALE)", (SDL_Color){ 255, 214, 64, 255 }, g_font_bold);
    {
        int bx = x + 12;
        for (i = 0; i < 5; i++) {
            int active = fabsf(S.render_scale - scales[i].s) < 0.01f;
            if (button(bx, y + 32, 150, 28, scales[i].label, active) && mouse_clicked(1)) {
                S.render_scale = scales[i].s;
                settings_save();
            }
            bx += 158;
        }
    }
    draw_text(x + 12, y + 72, "Rendered internally at this multiple of the game's own 1280x480 surface,",
              k_dim, g_font);
    draw_text(x + 12, y + 94, "then scaled to the window. 6x = 7680 wide (8K).", k_dim, g_font);
    y += 138;

    card(x, y, 1008, 118);
    draw_text(x + 12, y + 8, "FRAME RATE & SCALING", (SDL_Color){ 255, 214, 64, 255 }, g_font_bold);
    {
        const char *labels[] = { "Native (60)", "Cap 30", "Unlocked" };
        int bx = x + 12;
        for (i = 0; i < 3; i++) {
            if (button(bx, y + 32, 150, 28, labels[i], S.fps_mode == i) && mouse_clicked(1)) {
                S.fps_mode = i;
                settings_save();
            }
            bx += 158;
        }
    }
    if (button(x + 12, y + 72, 160, 28, S.vsync ? "VSync: ON" : "VSync: OFF", S.vsync) &&
        mouse_clicked(1)) {
        S.vsync = !S.vsync; settings_save();
    }
    if (button(x + 182, y + 72, 190, 28, S.linear_scale ? "Scaling: Linear" : "Scaling: Nearest",
               S.linear_scale) && mouse_clicked(1)) {
        S.linear_scale = !S.linear_scale; settings_save();
    }
    if (button(x + 382, y + 72, 170, 28, S.fullscreen ? "Fullscreen: ON" : "Fullscreen: OFF",
               S.fullscreen) && mouse_clicked(1)) {
        S.fullscreen = !S.fullscreen; settings_save();
    }
    if (button(x + 562, y + 72, 210, 28, S.persp_uv ? "Persp UVs: ON" : "Persp UVs: OFF (affine)",
               S.persp_uv) && mouse_clicked(1)) {
        S.persp_uv = !S.persp_uv; settings_save();
    }
    y += 140;
    draw_text(x + 12, y, "Tip: in game, Esc opens the presenter menu (scale / fullscreen / vsync).",
              k_dim, g_font);
}

static void tab_controls(void)
{
    int x = 16, y = 96, i;
    draw_text(x, y, "Keyboard controls (pad 1)", k_fg, g_font_bold); y += 22;
    draw_text(x, y, "Click Bind, then press a key. Bind again adds another key (max 4).",
              k_dim, g_font); y += 20;
    {
        int row, col;
        for (row = 0; row < 12; row++) {
            for (col = 0; col < 2; col++) {
                int ci = row + col * 12;
                int cx = x + col * 512;
                int cy = y + row * 26;
                char binding[160];
                const char *disp = g_key_override[ci][0] ? g_key_override[ci]
                                                         : k_default_keys[ci];
                snprintf(binding, sizeof binding, "%s%s", disp,
                         g_key_override[ci][0] ? "" : " (default)");
                draw_text_clipped(cx, cy + 3, k_controls[ci], k_fg, g_font, 118);
                panel(cx + 122, cy, 196, 22, (SDL_Color){ 30, 33, 42, 255 });
                draw_text_clipped(cx + 128, cy + 3, binding, k_dim, g_font, 186);
                if (button(cx + 324, cy, 62, 22, g_capture_key == ci ? "press..." : "Bind",
                           g_capture_key == ci) && mouse_clicked(1)) {
                    g_capture_key = (g_capture_key == ci) ? -1 : ci;
                }
                if (button(cx + 392, cy, 54, 22, "Clear", 0) && mouse_clicked(1)) {
                    g_key_override[ci][0] = 0;
                    keymap_save();
                }
            }
        }
        y += 12 * 26 + 6;
    }
    if (button(x, y + 4, 140, 28, "Reset all", 0) && mouse_clicked(1)) {
        memset(g_key_override, 0, sizeof g_key_override);
        keymap_save();
    }
}

static void tab_pads(void)
{
    int x = 16, y = 96, i;
    draw_text(x, y, "Controller controls", k_fg, g_font_bold); y += 24;
    if (g_pad) {
        char buf[256];
        snprintf(buf, sizeof buf, "Pad: %s",
                 SDL_GameControllerName(g_pad) ? SDL_GameControllerName(g_pad)
                                               : "(unknown)");
        draw_text(x, y, buf, k_good, g_font);
    } else {
        draw_text(x, y, "No controller detected -- connect one, then reopen this tab.",
                  k_dim, g_font);
    }
    y += 22;
    draw_text(x, y, "Click Bind, then press a controller button or pull a trigger.",
              k_dim, g_font); y += 22;
    for (i = 0; i < 16; i++) {
        const char *disp = g_pad_override[i][0] ? g_pad_override[i]
                                                : k_pad_defaults[i];
        draw_text(x, y + 3, k_pad_controls[i], k_fg, g_font);
        panel(x + 170, y, 240, 24, (SDL_Color){ 30, 33, 42, 255 });
        draw_text_clipped(x + 176, y + 3, disp, k_dim, g_font, 230);
        if (button(x + 420, y, 70, 24, g_capture_pad == i ? "press..." : "Bind",
                   g_capture_pad == i) && mouse_clicked(1)) {
            g_capture_pad = (g_capture_pad == i) ? -1 : i;
        }
        if (button(x + 496, y, 60, 24, "Clear", 0) && mouse_clicked(1)) {
            g_pad_override[i][0] = 0;
            keymap_save();
        }
        y += 24;
    }
    if (button(x, y + 4, 140, 28, "Reset all", 0) && mouse_clicked(1)) {
        memset(g_pad_override, 0, sizeof g_pad_override);
        keymap_save();
    }
    draw_text(x + 160, y + 10, "Stick deadzone etc. live in padmap.txt (advanced).",
              k_dim, g_font);
}

static void tab_mods(void)
{
    int x = 16, y = 96, i;
    draw_text(x, y, "Mods", k_fg, g_font_bold); y += 24;
    draw_text(x, y, "A mod folder mirrors the game folder: files with the same",
              k_dim, g_font); y += 18;
    draw_text(x, y, "relative path shadow the game's own copies. Keep mods read-only.",
              k_dim, g_font); y += 34;
    for (i = 0; i < S.nmods; i++) {
        if (!S.mods[i])
            continue;
        if (button(x, y, 26, 24, S.mod_on[i] ? "X" : "", S.mod_on[i]) &&
            mouse_clicked(1)) {
            S.mod_on[i] = !S.mod_on[i];
            settings_save();
        }
        panel(x + 34, y, 470, 24, (SDL_Color){ 30, 33, 42, 255 });
        draw_text(x + 40, y + 3, S.mods[i], k_fg, g_font);
        if (button(x + 512, y, 70, 24, "Remove", 0) && mouse_clicked(1)) {
            free(S.mods[i]);
            memmove(&S.mods[i], &S.mods[i + 1],
                    sizeof S.mods[0] * (size_t)(S.nmods - i - 1));
            memmove(&S.mod_on[i], &S.mod_on[i + 1],
                    sizeof S.mod_on[0] * (size_t)(S.nmods - i - 1));
            S.nmods--;
            settings_save();
        }
        y += 30;
    }
    if (S.nmods == 0) {
        draw_text(x, y, "(no mods added)", k_dim, g_font);
        y += 30;
    }
    if (button(x, y, 160, 28, "Add mod folder", 0) && mouse_clicked(1)) {
        char pick[1024];
        if (pick_path(pick, sizeof pick, 1) && S.nmods < 32) {
            S.mods[S.nmods] = xstrdup(pick);
            S.mod_on[S.nmods] = 1;
            S.nmods++;
            settings_save();
            log_line("Mod folder added.");
        }
    }
    draw_text(x + 175, y + 6, "or drop a folder onto the window.", k_dim, g_font);
}

static void tab_saves(void)
{
    int x = 16, y = 96;
    char dir[1024];
    draw_text(x, y, "Save states & rewind", k_fg, g_font_bold); y += 26;
    draw_text(x, y, "In game:  F5 save state   F9 load state   F6 rewind step   F8 toggle rewind",
              k_dim, g_font); y += 20;
    draw_text(x, y, "Snapshots pause all emulation threads and copy guest RAM +",
              k_dim, g_font); y += 22;
    draw_text(x, y, "per-thread registers. If a snapshot cannot park every thread",
              k_dim, g_font); y += 22;
    draw_text(x, y, "it refuses cleanly -- just press F5 again in a moment.",
              k_dim, g_font); y += 28;
    if (button(x, y, 200, 28, S.rewind ? "Rewind: ON" : "Rewind: OFF", S.rewind) &&
        mouse_clicked(1)) {
        S.rewind = !S.rewind;
        settings_save();
    }
    y += 40;
    pref_join(dir, sizeof dir, "savestates");
    {
        struct stat st;
        char buf[1200];
        snprintf(buf, sizeof buf, "State folder: %s", dir);
        draw_text(x, y, buf, k_dim, g_font); y += 20;
        if (stat(dir, &st) == 0) {
            char state1[1024];
            join_path(state1, sizeof state1, dir, "state1.bin");
            if (stat(state1, &st) == 0) {
                snprintf(buf, sizeof buf, "state1.bin present (%lld bytes) -- F9 loads it in game.",
                         (long long)st.st_size);
                draw_text(x, y, buf, k_good, g_font);
            } else {
                draw_text(x, y, "No state1.bin yet -- press F5 in game to create one.",
                          k_dim, g_font);
            }
        }
        y += 20;
        pref_join(dir, sizeof dir, "save");
        snprintf(buf, sizeof buf, "Game saves (Xbox hard disk) live in: %s", dir);
        draw_text(x, y, buf, k_dim, g_font);
    }
}

/* Pad capture polling (Bind in Pads tab). */
static void poll_pad_capture(void)
{
    static const struct { SDL_GameControllerButton b; const char *name; } map[] = {
        { SDL_CONTROLLER_BUTTON_A, "south" },
        { SDL_CONTROLLER_BUTTON_B, "east" },
        { SDL_CONTROLLER_BUTTON_X, "west" },
        { SDL_CONTROLLER_BUTTON_Y, "north" },
        { SDL_CONTROLLER_BUTTON_BACK, "back" },
        { SDL_CONTROLLER_BUTTON_GUIDE, "guide" },
        { SDL_CONTROLLER_BUTTON_START, "start" },
        { SDL_CONTROLLER_BUTTON_LEFTSTICK, "left_stick_click" },
        { SDL_CONTROLLER_BUTTON_RIGHTSTICK, "right_stick_click" },
        { SDL_CONTROLLER_BUTTON_LEFTSHOULDER, "left_shoulder" },
        { SDL_CONTROLLER_BUTTON_RIGHTSHOULDER, "right_shoulder" },
        { SDL_CONTROLLER_BUTTON_DPAD_UP, "dpad_up" },
        { SDL_CONTROLLER_BUTTON_DPAD_DOWN, "dpad_down" },
        { SDL_CONTROLLER_BUTTON_DPAD_LEFT, "dpad_left" },
        { SDL_CONTROLLER_BUTTON_DPAD_RIGHT, "dpad_right" },
    };
    size_t i;
    if (g_capture_pad < 0 || !g_pad)
        return;
    for (i = 0; i < sizeof map / sizeof map[0]; i++) {
        if (SDL_GameControllerGetButton(g_pad, map[i].b)) {
            snprintf(g_pad_override[g_capture_pad],
                     sizeof g_pad_override[g_capture_pad], "%s", map[i].name);
            g_capture_pad = -1;
            keymap_save();
            return;
        }
    }
    if (SDL_GameControllerGetAxis(g_pad, SDL_CONTROLLER_AXIS_TRIGGERLEFT) > 16000) {
        snprintf(g_pad_override[g_capture_pad],
                 sizeof g_pad_override[g_capture_pad], "%s", "left_trigger");
        g_capture_pad = -1; keymap_save(); return;
    }
    if (SDL_GameControllerGetAxis(g_pad, SDL_CONTROLLER_AXIS_TRIGGERRIGHT) > 16000) {
        snprintf(g_pad_override[g_capture_pad],
                 sizeof g_pad_override[g_capture_pad], "%s", "right_trigger");
        g_capture_pad = -1; keymap_save(); return;
    }
}

static void refresh_pad(void)
{
    int i, n = SDL_NumJoysticks();
    if (g_pad && SDL_GameControllerGetAttached(g_pad))
        return;
    if (g_pad) { SDL_GameControllerClose(g_pad); g_pad = NULL; }
    for (i = 0; i < n; i++) {
        if (SDL_IsGameController(i)) {
            g_pad = SDL_GameControllerOpen(i);
            if (g_pad)
                return;
        }
    }
}

/* RecompLauncher setup step: --prepare --game=<iso|folder> --data=<dir>.
 * Extracts a disc image into <data>/extracted (the normal extraction
 * cache, so the game then launches from there), or verifies a folder.
 * Prints `progress <0..1> <text>` lines; no window is opened. */
static void prepare_progress(const char *what, long done, long total, void *ud)
{
    (void)ud;
    printf("progress %.2f %s\n", total > 0 ? (double)done / (double)total : 0.0,
           what ? what : "");
    fflush(stdout);
}

static int hr_prepare(const char *game, const char *data)
{
    char outdir[1024], probe[1024], err[256] = { 0 };

    if (!game || !data) {
        fprintf(stderr, "prepare needs --game=<iso or folder> and --data=<dir>\n");
        return 2;
    }
    printf("progress 0.05 Checking your copy\n");
    fflush(stdout);
    mkdir_p(data);
    if (is_disc_image(game)) {
        join_path(outdir, sizeof outdir, data, "extracted");
        printf("progress 0.10 Extracting disc image\n");
        fflush(stdout);
        if (hr_xiso_extract(game, outdir, prepare_progress, NULL,
                            err, sizeof err) != 0) {
            if (!hr_xiso_is_xbox_disc(game))
                printf("wrong-input game That is not an Xbox disc image. "
                       "Choose your Hit & Run disc (.iso/.xiso.iso) or the extracted folder.\n");
            else
                fprintf(stderr, "Extraction failed: %s\n", err);
            fflush(stdout);
            return 1;
        }
        join_path(probe, sizeof probe, outdir, "default.xbe");
        if (!file_exists(probe)) {
            fprintf(stderr, "Extraction finished but default.xbe is missing.\n");
            return 1;
        }
    } else {
        join_path(probe, sizeof probe, game, "default.xbe");
        if (!file_exists(probe)) {
            printf("wrong-input game That folder has no default.xbe. "
                   "Choose your Hit & Run disc image or the extracted game folder.\n");
            fflush(stdout);
            return 1;
        }
        /* Folder input plays in place (settings.ini game_path, written
         * by the launcher from recomplauncher.json config). */
    }
    printf("progress 1 Ready\n");
    fflush(stdout);
    return 0;
}

/* Windows GUI subsystem: SDL2main's WinMain calls SDL_main.
 * Everywhere else the entry point is plain main. */
#if defined(_WIN32)
int SDL_main(int argc, char **argv)
#else
int main(int argc, char **argv)
#endif
{
    SDL_Event ev;
    int quit = 0;

    {
        const char *game = NULL, *data = NULL;
        int prepare = 0, i;
        for (i = 1; i < argc; i++) {
            if (!strcmp(argv[i], "--prepare"))
                prepare = 1;
            else if (!strncmp(argv[i], "--game=", 7))
                game = argv[i] + 7;
            else if (!strcmp(argv[i], "--game") && i + 1 < argc)
                game = argv[++i];
            else if (!strncmp(argv[i], "--data=", 7))
                data = argv[i] + 7;
            else if (!strcmp(argv[i], "--data") && i + 1 < argc)
                data = argv[++i];
        }
        if (prepare)
            return hr_prepare(game, data);
    }

    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_GAMECONTROLLER) != 0) {
        fprintf(stderr, "SDL init failed: %s\n", SDL_GetError());
        return 1;
    }
    if (TTF_Init() != 0) {
        fprintf(stderr, "SDL_ttf init failed: %s\n", TTF_GetError());
        return 1;
    }
    {
        const char *fonts[] = {
#ifdef __APPLE__
            "/System/Library/Fonts/Helvetica.ttc",
            "/System/Library/Fonts/Supplemental/Arial.ttf",
#elif _WIN32
            "C:\\Windows\\Fonts\\arial.ttf",
#else
            "/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf",
            "/usr/share/fonts/TTF/DejaVuSans.ttf",
#endif
            NULL
        };
        int i;
        for (i = 0; fonts[i] && !g_font; i++)
            g_font = TTF_OpenFont(fonts[i], 16);
        if (!g_font) {
            /* bundled fallback next to the executable */
            char fb[1024];
            snprintf(fb, sizeof fb, "%sDejaVuSans.ttf",
                     SDL_GetBasePath() ? SDL_GetBasePath() : "");
            g_font = TTF_OpenFont(fb, 16);
        }
        if (!g_font) {
            fprintf(stderr, "No usable font found (TTF_OpenFont failed)\n");
            return 1;
        }
        g_font_bold = g_font;
    }

    {
        char *pref = SDL_GetPrefPath("nvd123-yt", "HitAndRunRecomp");
        if (!pref) {
            fprintf(stderr, "SDL_GetPrefPath failed: %s\n", SDL_GetError());
            return 1;
        }
        snprintf(g_pref, sizeof g_pref, "%s", pref);
        SDL_free(pref);
    }
    {
        /* RecompLauncher gives its {data} folder: saves, settings,
         * extraction cache and logs then live there (moved/backed up
         * with the game) instead of the SDL pref path. */
        const char *rd = getenv("RECOMPLAUNCHER_DATA");
        if (rd && *rd) {
            size_t len;
            snprintf(g_pref, sizeof g_pref, "%s", rd);
            len = strlen(g_pref);
            if (len && g_pref[len - 1] != '/' && g_pref[len - 1] != '\\') {
#ifdef _WIN32
                strncat(g_pref, "\\", sizeof g_pref - strlen(g_pref) - 1);
#else
                strncat(g_pref, "/", sizeof g_pref - strlen(g_pref) - 1);
#endif
            }
            mkdir_p(g_pref);
        }
    }
    {
        const char *base = SDL_GetBasePath();
        snprintf(g_base, sizeof g_base, "%s", base ? base : "./");
        /* Strip either native or alternate trailing separator. SDL returns
         * a trailing backslash on Windows; leaving it here made the Windows
         * executable candidates start with a doubled separator. */
        size_t len = strlen(g_base);
        while (len > 1 && (g_base[len - 1] == '/' || g_base[len - 1] == '\\'))
            g_base[--len] = 0;
    }
    g_log_lock = SDL_CreateMutex();
    settings_load();
    keymap_load();
    /* Started by RecompLauncher: skip the picker window and play
     * straight away when the game is already set up. */
    if (getenv("RECOMPLAUNCHER") && extracted_game_dir()) {
        launch_game();
        return 0;
    }
    snprintf(g_winw_text, sizeof g_winw_text, "%d", S.win_w);
    snprintf(g_winh_text, sizeof g_winh_text, "%d", S.win_h);
    log_line("Hit & Run Recomp launcher ready.");
    if (!S.game_path)
        log_line("Point me at your own copy of the game (.iso/.xiso.iso or folder).");

    g_win = SDL_CreateWindow("Hit & Run Recomp Launcher",
                             SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
                             1040, 760, SDL_WINDOW_RESIZABLE);
    if (!g_win) {
        fprintf(stderr, "window failed: %s\n", SDL_GetError());
        return 1;
    }
    g_ren = SDL_CreateRenderer(g_win, -1, SDL_RENDERER_ACCELERATED);
    if (!g_ren) {
        fprintf(stderr, "renderer failed: %s\n", SDL_GetError());
        return 1;
    }
    SDL_SetRenderDrawBlendMode(g_ren, SDL_BLENDMODE_BLEND);

    while (!quit) {
        int mx, my;
        static int mouse_prev;
        int mouse_now = (SDL_GetMouseState(&mx, &my) & SDL_BUTTON_LEFT) != 0;
        g_mouse_released_edge = mouse_prev && !mouse_now;
        mouse_prev = mouse_now;
        while (SDL_PollEvent(&ev)) {
            if (ev.type == SDL_QUIT)
                quit = 1;
            else if (ev.type == SDL_DROPFILE) {
                char *path = ev.drop.file;
                if (path_is_dir(path)) {
                    char probe[1024];
                    join_path(probe, sizeof probe, path, "default.xbe");
                    if (file_exists(probe)) {
                        setting_set_str(&S.game_path, path);
                        log_line("Game folder selected.");
                        settings_save();
                    } else if (S.nmods < 32) {
                        S.mods[S.nmods] = xstrdup(path);
                        S.mod_on[S.nmods] = 1;
                        S.nmods++;
                        settings_save();
                        log_line("Mod folder added.");
                    }
                } else if (is_disc_image(path)) {
                    char ex[1024];
                    setting_set_str(&S.game_path, path);
                    pref_join(ex, sizeof ex, "extracted");
                    setting_set_str(&S.extracted_dir, ex);
                    settings_save();
                    log_line("Disc image selected -- press Extract.");
                }
                SDL_free(path);
            } else if (ev.type == SDL_KEYDOWN && !ev.key.repeat) {
                if (g_capture_key >= 0) {
                    const char *name = sdlkey_to_name(ev.key.keysym.sym);
                    if (name) {
                        char *cur = g_key_override[g_capture_key];
                        if (!cur[0]) {
                            snprintf(cur, 128, "%s", name);
                        } else if (!strstr(cur, name) &&
                                   strlen(cur) + strlen(name) + 2 < 128) {
                            strncat(cur, ",", 128 - strlen(cur) - 1);
                            strncat(cur, name, 128 - strlen(cur) - 1);
                        }
                        keymap_save();
                    }
                    g_capture_key = -1;
                } else if (g_field_focus) {
                    char *field = g_field_focus == 1 ? g_winw_text : g_winh_text;
                    size_t len = strlen(field);
                    if (ev.key.keysym.sym == SDLK_BACKSPACE && len)
                        field[len - 1] = 0;
                    else if (ev.key.keysym.sym >= SDLK_0 &&
                             ev.key.keysym.sym <= SDLK_9 && len < 6) {
                        field[len] = (char)ev.key.keysym.sym;
                        field[len + 1] = 0;
                    }
                }
            }
        }
        poll_pad_capture();
        if (g_extract_done == 1)
            set_pane_progress();

        {
            int gy;
            for (gy = 0; gy < 760; gy += 4) {
                int t = gy * 100 / 760;
                SDL_SetRenderDrawColor(g_ren,
                    (Uint8)(26 - t * 12 / 100), (Uint8)(30 - t * 14 / 100),
                    (Uint8)(44 - t * 18 / 100), 255);
                SDL_Rect band = { 0, gy, 1040, 4 };
                SDL_RenderFillRect(g_ren, &band);
            }
        }
        /* header band */
        panel(0, 0, 1040, 44, (SDL_Color){ 24, 28, 40, 255 });
        panel(0, 44, 1040, 3, (SDL_Color){ 255, 204, 0, 255 });
        draw_text(16, 10, "THE SIMPSONS: HIT & RUN", (SDL_Color){ 255, 204, 0, 255 }, g_font_bold);
        draw_text(16, 28, "Recomp launcher", (SDL_Color){ 170, 178, 196, 255 }, g_font);

        /* tabs */
        {
            const char *tabs[] = { "Game", "Display", "Controls", "Pads", "Mods", "Saves" };
            int i, bx = 16;
            for (i = 0; i < 6; i++) {
                if (button(bx, 52, 110, 30, tabs[i], g_tab == i) && mouse_clicked(1))
                    g_tab = i;
                bx += 118;
            }
        }
        panel(16, 86, 1008, 2, (SDL_Color){ 70, 78, 96, 255 });

        switch (g_tab) {
        case 0: { int dummy = 0; tab_game(&dummy); } break;
        case 1: tab_display(); break;
        case 2: tab_controls(); break;
        case 3: refresh_pad(); tab_pads(); break;
        case 4: tab_mods(); break;
        case 5: tab_saves(); break;
        }

        log_pane(16, 600, 1008);
        {
            /* HR_LAUNCHER_SHOT=<bmp>: dump the window once, then quit
             * (visual debugging of layout). HR_LAUNCHER_TAB=<n> picks
             * the initial tab. */
            static const char *shot = (const char *)-1;
            if (shot == (const char *)-1) {
                shot = getenv("HR_LAUNCHER_SHOT");
                const char *tab = getenv("HR_LAUNCHER_TAB");
                if (tab) g_tab = atoi(tab);
            }
            if (shot) {
                int w = 1040, h = 760;
                uint8_t *px = (uint8_t *)malloc((size_t)w * h * 4);
                FILE *f;
                if (px) {
                    /* pump a few frames so the first tab is drawn */
                    static int frames;
                    if (++frames >= 3) {
                        SDL_RenderReadPixels(g_ren, NULL, SDL_PIXELFORMAT_RGBA8888, px, w * 4);
                        f = fopen(shot, "wb");
                        if (f) {
                            uint32_t y2, x2, rowpx = (uint32_t)w * 3, pad = rowpx & 3;
                            uint8_t hdr[54] = { 0 };
                            hdr[0] = 'B'; hdr[1] = 'M';
                            *(uint32_t *)(hdr + 2) = 54 + (uint32_t)h * (rowpx + (pad ? 4 - pad : 0));
                            *(uint32_t *)(hdr + 10) = 54;
                            *(uint32_t *)(hdr + 14) = 40;
                            *(int32_t *)(hdr + 18) = w;
                            *(int32_t *)(hdr + 22) = h;
                            *(uint16_t *)(hdr + 26) = 1;
                            *(uint16_t *)(hdr + 28) = 24;
                            fwrite(hdr, 1, 54, f);
                            for (y2 = 0; y2 < (uint32_t)h; y2++) {
                                const uint8_t *r = px + (size_t)(h - 1 - y2) * w * 4;
                                for (x2 = 0; x2 < (uint32_t)w; x2++) {
                                    uint8_t bgr[3] = { r[x2*4+1], r[x2*4+2], r[x2*4+3] };
                                    fwrite(bgr, 1, 3, f);
                                }
                                if (pad) { static const uint8_t z[4] = {0,0,0,0}; fwrite(z, 1, 4 - pad, f); }
                            }
                            fclose(f);
                        }
                        free(px);
                        quit = 1;
                    }
                }
            }
        }
        SDL_RenderPresent(g_ren);
        SDL_Delay(16);
    }

    settings_save();
    if (g_pad)
        SDL_GameControllerClose(g_pad);
    SDL_DestroyRenderer(g_ren);
    SDL_DestroyWindow(g_win);
    TTF_Quit();
    SDL_Quit();
    return 0;
}
