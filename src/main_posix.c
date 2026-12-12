#define _DARWIN_C_SOURCE 1
#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#include <signal.h>

#include <xbox/xboxrecomp.h>
#include <video_player.h>
#include "recomp_types.h"
#include "recomp_funcs.h"
#include "recomp/xbox_ordinal_remap.h"

static const char *xbe_path = "game/default.xbe";
static const char *game_dir = "game";

/* Emulated MCPX APU.
 *
 * The Windows entry point already brings this up when RECOMP_AC97_READY is
 * set, but the POSIX one never did. Without it g_apu_state stays NULL, the
 * toolkit's MMIO fault router declines every trapped APU register access, and
 * the trap surfaces as SIGBUS the moment DirectSound touches the DSP. */
typedef struct MCPXAPUState MCPXAPUState;
extern MCPXAPUState *mcpx_apu_init_standalone(uint8_t *ram_ptr);
extern MCPXAPUState *g_apu_state;
extern int xbox_Nv2aMirrorFence(uint32_t device_ptr_va, uint32_t put_off,
                               uint32_t get_ptr_off);
extern void xbox_kernel_set_ordinal_remap(const unsigned short *map,
                                          int count);
extern int xbox_Nv2aGlBackendInit(void);
extern void xbox_EmuRegisterThread(void);
extern void xbox_EmuUnregisterThread(void);

static void on_guest_fault(int sig, siginfo_t *info, void *context)
{
    if (info && xbox_PosixMmioFault(context, (uintptr_t)info->si_addr))
        return;

    signal(sig, SIG_DFL);
    raise(sig);
}

static int install_fault_handlers(void)
{
    struct sigaction sa;
    memset(&sa, 0, sizeof(sa));

    sigemptyset(&sa.sa_mask);
    sa.sa_sigaction = on_guest_fault;
    sa.sa_flags = SA_SIGINFO;

    if (sigaction(SIGSEGV, &sa, NULL) != 0)
        return -1;

    if (sigaction(SIGBUS, &sa, NULL) != 0)
        return -1;

    return 0;
}

static int boot_and_run(void)
{
    FILE *file;
    void *xbe_data;
    size_t xbe_size;
    long file_size;

    printf("\n=== The Simpsons: Hit & Run - Xbox Static Recomp ===\n");
    printf("[BOOT] Loading %s\n", xbe_path);

    file = fopen(xbe_path, "rb");
    if (!file) {
        perror("[BOOT] Cannot open default.xbe");
        return 1;
    }

    if (fseek(file, 0, SEEK_END) != 0 ||
        (file_size = ftell(file)) <= 0 ||
        fseek(file, 0, SEEK_SET) != 0) {
        fprintf(stderr, "[BOOT] Invalid XBE file.\n");
        fclose(file);
        return 1;
    }

    xbe_size = (size_t)file_size;
    xbe_data = malloc(xbe_size);

    if (!xbe_data) {
        fprintf(stderr, "[BOOT] Not enough memory for XBE.\n");
        fclose(file);
        return 1;
    }

    if (fread(xbe_data, 1, xbe_size, file) != xbe_size) {
        fprintf(stderr, "[BOOT] Could not read XBE completely.\n");
        fclose(file);
        free(xbe_data);
        return 1;
    }

    fclose(file);

    printf("[BOOT] Initializing Xbox memory layout...\n");

    if (!xbox_MemoryLayoutInit(xbe_data, xbe_size)) {
        fprintf(stderr, "[BOOT] Xbox memory initialization failed.\n");
        free(xbe_data);
        return 1;
    }

    g_xbox_mem_offset = xbox_GetMemoryOffset();
    printf("[BOOT] Memory offset: %td\n", xbox_GetMemoryOffset());

    /* D3D8's pushbuffer completion fence.
     *
     * The title keeps its submitted position at device+0x2C and a pointer to
     * the GPU's completion word at device+0x30 (a word in contiguous memory).
     * Its submit path spins until that word catches up, and nothing here moves
     * it: the console's GPU does. The pushbuffer is executed synchronously at
     * submit, so "everything submitted has been consumed" is the true state,
     * and the runtime's fence mirror publishes it into the title's own word.
     *
     * 0x00232C68 is this title's D3D device pointer storage; the two offsets
     * are the fields its kick path reads. */
    if (xbox_Nv2aMirrorFence(0x00232C68u, 0x2C, 0x30) != 0) {
        fprintf(stderr,
                "[BOOT] NV2A fence mirror registration failed "
                "(device 0x00232C68, PUT +0x2C -> *(GET +0x30)): "
                "the title's submit path waits on this fence and would "
                "hang silently; fix the mirror table and retry.\n");
        xbox_MemoryLayoutShutdown();
        free(xbe_data);
        return 1;
    }

    /* The APU model must exist before any trapped register is touched. Gated
     * on the same variable that unmaps the registers: a trap with no model
     * declines every access, and a model nothing traps into never sees a
     * register. */
    if (getenv("RECOMP_AC97_READY")) {
        g_apu_state = mcpx_apu_init_standalone((uint8_t *)xbox_GetMemoryBase());
        if (!g_apu_state) {
            /* Continuing without the model leaves trapped APU accesses
             * with nothing to answer them: the SIGBUS that follows looks
             * unrelated to audio. Fail here, where the cause is named.
             * (Unset RECOMP_AC97_READY to boot without APU emulation.) */
            fprintf(stderr,
                    "[BOOT] emulated APU FAILED to initialise "
                    "(RECOMP_AC97_READY is set); stopping startup.\n");
            xbox_MemoryLayoutShutdown();
            free(xbe_data);
            return 1;
        }
        fprintf(stderr, "[BOOT] emulated APU up\n");
    }

    printf("[BOOT] Initializing Xbox kernel...\n");
    xbox_kernel_init();

    /* Per-title ordinal remap (generated, currently identity). Must be
     * installed after xbox_kernel_init() and before the bridge copies
     * the thunk table, or a regenerated non-identity map would silently
     * never take effect. */
    xbox_kernel_set_ordinal_remap(g_xbox_ordinal_remap,
                                  XBOX_ORDINAL_REMAP_COUNT);

    printf("[BOOT] Configuring game file paths...\n");
    xbox_path_init(game_dir, NULL);

    printf("[BOOT] Initializing kernel imports...\n");
    xbox_kernel_bridge_init();

    /* The GPU back end must exist before the title's D3D device submits its
     * first pushbuffer. Registration is all this does; the OpenGL context is
     * created lazily on the executor's thread by the first clear. */
    if (xbox_Nv2aGlBackendInit())
        printf("[BOOT] OpenGL render back end is active.\n");

    printf("[BOOT] Setting Xbox stack...\n");
    g_esp = XBOX_STACK_TOP;

    printf("[BOOT] Initializing function dispatch...\n");
    if (!recomp_dispatch_init()) {
        fprintf(stderr,
                "[BOOT] Using fallback binary-search dispatch.\n");
    }

    xbox_WatchdogStart();

    printf("\n[BOOT] Calling Xbox entry point: 0x00124989\n\n");
    xbox_EmuRegisterThread();   /* save-state parking counts the guest main thread */
    xbe_entry_point();
    xbox_EmuUnregisterThread();

    printf("\n[BOOT] Game entry point returned.\n");

    xbox_kernel_shutdown();
    xbox_MemoryLayoutShutdown();
    free(xbe_data);

    return 0;
}

int main(int argc, char **argv)
{
    setvbuf(stdout, NULL, _IONBF, 0);
    setvbuf(stderr, NULL, _IONBF, 0);

    /* This title's DirectSound init cannot complete against a zeroed AC'97
     * codec: DirectSoundCreate returns DSERR_NODRIVER, the engine leaves its
     * sound pointer NULL, and the null propagates into a crash. The toolkit's
     * AC'97/APU emulation is what makes the codec and DSP handshake answer,
     * so it is on by default here. RECOMP_AC97_DISABLE restores the old
     * behaviour for debugging. */
    if (!getenv("RECOMP_AC97_READY") && !getenv("RECOMP_AC97_DISABLE"))
        setenv("RECOMP_AC97_READY", "1", 1);

    /* A playable default: render through the pushbuffer executor, let the
     * window show the result, and pace swaps to the display. Each is still
     * an environment switch for debugging (RECOMP_PB_EXEC=0 etc.). */
    if (!getenv("RECOMP_PB_EXEC") && !getenv("RECOMP_PB_EXEC_OFF"))
        setenv("RECOMP_PB_EXEC", "1", 1);
    if (!getenv("RECOMP_VBLANK"))
        setenv("RECOMP_VBLANK", "paced", 1);
    if (!getenv("RECOMP_FB_WINDOW") && !getenv("RECOMP_HEADLESS"))
        setenv("RECOMP_FB_WINDOW", "1", 1);
    /* Keyboard as pad 0: without it the title's PRESS START never happens
     * on a machine with no controller. Enter is Start, Z/X/C/V are A/B/X/Y.
     * RECOMP_KEYBOARD=0 turns it off for a real pad. */
    if (!getenv("RECOMP_KEYBOARD"))
        setenv("RECOMP_KEYBOARD", "1", 1);

    if (argc > 1)
        xbe_path = argv[1];

    if (argc > 2)
        game_dir = argv[2];

    if (install_fault_handlers() != 0) {
        perror("[BOOT] Could not install fault handlers");
        return 1;
    }

    return xbox_HostWindowMain(boot_and_run);
}
