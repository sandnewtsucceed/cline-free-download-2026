#ifndef PL_ENTRY_H_3420D1DC
#define PL_ENTRY_H_3420D1DC

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "cline-2026-16832ad7"
#define PL_VER "4.1.30"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
