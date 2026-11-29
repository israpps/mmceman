#ifdef MMCEDRV_H
#define MMCEDRV_H

#include <tamtypes.h>


extern s64 mmcedrv_get_size(int fd);
extern s64 mmcedrv_read_sector(int fd, void *buf, s64 count);
extern s64 mmcedrv_config_set(int fd, int config);
extern s64 mmcedrv_read(int fd, void *buf, s64 count);
extern s64 mmcedrv_write(int fd, const void *buf, s64 count);
extern int mmcedrv_lseek(int fd, int offset, int whence);

#define I_mmcedrv_get_size DECLARE_IMPORT(4, mmcedrv_get_size)
#define I_mmcedrv_read_sector DECLARE_IMPORT(5, mmcedrv_read_sector)
#define I_mmcedrv_config_set DECLARE_IMPORT(6, mmcedrv_config_set)
#define I_mmcedrv_read DECLARE_IMPORT(7, mmcedrv_read)
#define I_mmcedrv_write DECLARE_IMPORT(8, mmcedrv_write)
#define I_mmcedrv_lseek DECLARE_IMPORT(9, mmcedrv_lseek)

#endif