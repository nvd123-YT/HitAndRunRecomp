/*
 * Minimal XISO (Xbox disc) extractor.
 *
 * Handles the layout of Xbox game images: ISO9660-flavoured sectors
 * (2048 bytes) with the Xbox volume descriptor at sector 32
 * ("MICROSOFT*XBOX*MEDIA", then the root directory's start sector
 * and byte size), and directory entries of
 *   u16 left, u16 right, u32 start_sector, u32 length,
 *   u8 attributes (0x10 = directory, 0x20 = file), u8 name_length,
 *   name[name_length], u16 separator
 * laid out sequentially in each directory's extent. This matches
 * the images extract-xiso / redump tooling produce.
 *
 * hr_xiso_extract(iso_path, out_dir, progress_cb, userdata)
 * extracts the whole tree under out_dir (created as needed).
 * Returns 0 on success; on failure returns nonzero and writes a
 * message into errbuf.
 */
#ifndef HR_XISO_H
#define HR_XISO_H

typedef void (*hr_xiso_progress)(const char *what, long done_bytes,
                                 long total_bytes, void *userdata);

int hr_xiso_extract(const char *iso_path, const char *out_dir,
                    hr_xiso_progress progress, void *userdata,
                    char *errbuf, int errbuf_size);

/* Quick check: does this file look like an Xbox disc image? */
int hr_xiso_is_xbox_disc(const char *path);

#endif /* HR_XISO_H */
