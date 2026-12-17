/* Wii U: what the C library of the libretro buildbot's devkitPPC does not
 * declare, which DOSBox-X calls (forced in by the Makefile); the functions
 * are in libretro/switch/switch_stubs.cpp */
#pragma once
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif
int gethostname(char *name, size_t len);
#ifdef __cplusplus
}
#endif
