/*
 * Minimal XISO extractor. See xiso.h.
 */
#include "xiso.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <sys/stat.h>

#ifdef _WIN32
#include <direct.h>
#define fseeko(f, o, w) _fseeki64(f, (__int64)(o), (w))
#else
#include <sys/types.h>
#endif

#define SECTOR 2048

static uint16_t rd16(const uint8_t *p) { return (uint16_t)(p[0] | (p[1] << 8)); }
static uint32_t rd32(const uint8_t *p)
{
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) |
           ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

static int mkdir_p(const char *path)
{
    char tmp[1024];
    size_t len = strlen(path), i;
    if (len == 0 || len >= sizeof tmp)
        return -1;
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
    return 0;
}

typedef struct {
    FILE *iso;
    const char *out_dir;
    hr_xiso_progress progress;
    void *userdata;
    long total;
    long done;
    char *errbuf;
    int errbuf_size;
} Ctx;

static int fail(Ctx *c, const char *msg)
{
    if (c->errbuf && c->errbuf_size)
        snprintf(c->errbuf, (size_t)c->errbuf_size, "%s", msg);
    return -1;
}

static int read_at(Ctx *c, uint64_t off, void *buf, size_t n)
{
    if (fseeko(c->iso, (off_t)off, SEEK_SET) != 0)
        return -1;
    return fread(buf, 1, n, c->iso) == n ? 0 : -1;
}

/* Walk one directory extent (start_sector, byte length), extracting
 * into out_path. Depth-limited against malformed images. */
static int walk_dir(Ctx *c, uint32_t start_sector, uint32_t length,
                    const char *out_path, int depth);

static int extract_file(Ctx *c, uint32_t start_sector, uint32_t length,
                        const char *out_path)
{
    FILE *out = fopen(out_path, "wb");
    uint8_t buf[8192];
    uint32_t remaining = length;
    uint64_t off = (uint64_t)start_sector * SECTOR;

    if (!out)
        return fail(c, "cannot create output file");
    c->progress(out_path, c->done, c->total, c->userdata);
    while (remaining) {
        size_t want = remaining > sizeof buf ? sizeof buf : remaining;
        if (read_at(c, off, buf, want) != 0 || fwrite(buf, 1, want, out) != want) {
            fclose(out);
            if (c->errbuf && c->errbuf_size)
                snprintf(c->errbuf, (size_t)c->errbuf_size,
                         "short read extracting %s (sector %u, remaining %u)",
                         out_path, start_sector, remaining);
            return -1;
        }
        off += want;
        remaining -= (uint32_t)want;
        c->done += (long)want;
    }
    fclose(out);
    return 0;
}

static int walk_dir(Ctx *c, uint32_t start_sector, uint32_t length,
                    const char *out_path, int depth)
{
    uint8_t *data;
    uint32_t pos = 0;
    int rc = 0;

    if (depth > 16)
        return fail(c, "directory nesting too deep (malformed image?)");
    if (length > 64u * 1024u * 1024u)
        return fail(c, "directory implausibly large (malformed image?)");
    data = (uint8_t *)malloc(length ? length : 1);
    if (!data)
        return fail(c, "out of memory");
    if (read_at(c, (uint64_t)start_sector * SECTOR, data, length) != 0) {
        free(data);
        return fail(c, "cannot read directory");
    }
    mkdir_p(out_path);

    while (pos + 14 <= length) {
        uint32_t fstart = rd32(data + pos + 4);
        uint32_t flen = rd32(data + pos + 8);
        uint8_t attr = data[pos + 12];
        uint8_t nlen = data[pos + 13];
        char name[256];
        char child[1024];
        int is_dir;

        /* Padding is 0xFF-filled to the end of the sector, and a
         * multi-sector directory continues in the next sector:
         * anything that is not a plausible entry skips to the next
         * sector boundary instead of ending the walk. */
        if (nlen == 0 || nlen > 200 || pos + 14 + nlen > length ||
            (attr != 0x10 && attr != 0x20)) {
            uint32_t next = (pos / SECTOR + 1) * SECTOR;
            if (next >= length)
                break;
            pos = next;
            continue;
        }
        {
            uint32_t k;
            int bad = 0;
            for (k = 0; k < nlen; k++) {
                uint8_t ch = data[pos + 14 + k];
                if (ch < 32 || ch > 126)
                    bad = 1;
            }
            if (bad) {
                uint32_t next = (pos / SECTOR + 1) * SECTOR;
                if (next >= length)
                    break;
                pos = next;
                continue;
            }
        }
        memcpy(name, data + pos + 14, nlen);
        name[nlen] = 0;
        /* Names are plain ASCII relative names; refuse anything
         * that would escape the output tree. */
        if (strchr(name, '/') || strchr(name, '\\') || strstr(name, "..")) {
            pos += 16 + nlen;
            continue;
        }
        is_dir = (attr & 0x10) != 0;
        snprintf(child, sizeof child, "%s/%s", out_path, name);
        if (is_dir) {
            rc = walk_dir(c, fstart, flen, child, depth + 1);
        } else {
            rc = extract_file(c, fstart, flen, child);
        }
        if (rc != 0)
            break;
        pos += 14 + nlen;
        pos = (pos + 3) & ~3u;   /* entries padded (0xFF) to 4-byte slots */
    }
    free(data);
    return rc;
}

int hr_xiso_is_xbox_disc(const char *path)
{
    FILE *f = fopen(path, "rb");
    uint8_t desc[64];
    int ok = 0;
    if (!f)
        return 0;
    if (fseek(f, 32L * SECTOR, SEEK_SET) == 0 &&
        fread(desc, 1, sizeof desc, f) == sizeof desc)
        ok = memcmp(desc, "MICROSOFT*XBOX*MEDIA", 20) == 0;
    fclose(f);
    return ok;
}

int hr_xiso_extract(const char *iso_path, const char *out_dir,
                    hr_xiso_progress progress, void *userdata,
                    char *errbuf, int errbuf_size)
{
    Ctx c;
    uint8_t desc[64];
    uint32_t root_sector, root_size, total_sectors;
    int rc;

    memset(&c, 0, sizeof c);
    c.out_dir = out_dir;
    c.progress = progress ? progress : (hr_xiso_progress)0;
    c.userdata = userdata;
    c.errbuf = errbuf;
    c.errbuf_size = errbuf_size;
    if (!progress) {
        /* no-op progress */
        extern void hr_xiso_noop_progress(const char *, long, long, void *);
        (void)hr_xiso_noop_progress;
    }

    c.iso = fopen(iso_path, "rb");
    if (!c.iso)
        return fail(&c, "cannot open disc image");
    if (fseeko(c.iso, 32L * SECTOR, SEEK_SET) != 0 ||
        fread(desc, 1, sizeof desc, c.iso) != sizeof desc ||
        memcmp(desc, "MICROSOFT*XBOX*MEDIA", 20) != 0) {
        fclose(c.iso);
        return fail(&c, "not an Xbox disc image (no Xbox volume descriptor)");
    }
    root_sector = rd32(desc + 20);
    root_size = rd32(desc + 24);
    total_sectors = rd32(desc + 28);
    c.total = (long)((uint64_t)total_sectors * SECTOR);
    if (!root_sector || !root_size || root_size > 16u * 1024u * 1024u) {
        fclose(c.iso);
        return fail(&c, "bad root directory descriptor in image");
    }
    mkdir_p(out_dir);
    rc = walk_dir(&c, root_sector, root_size, out_dir, 0);
    fclose(c.iso);
    return rc;
}

/* Default no-op (referenced only to keep the callback type honest). */
void hr_xiso_noop_progress(const char *what, long done, long total, void *ud)
{
    (void)what; (void)done; (void)total; (void)ud;
}
