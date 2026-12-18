#pragma once

#define BG_COLOUR       BLACK
#define FG_COLOUR       WHITE

#if defined(USE_ESPI)
#define ORIENT          reverse_landscape
#else
#define ORIENT          portrait
#endif

#define PROGRAMS	"/QL"

#if !defined(TOTAL_RAM_KB)
#if defined(BOARD_HAS_PSRAM)
#define TOTAL_RAM_KB	640
#else
#define TOTAL_RAM_KB	96
#endif
#endif

#if !defined(QLROM)
//#define QLROM		JS
//#define QLROM		MF_en
#define QLROM		min198_qem
#endif

// screen has its own 32kB
#define USER_RAM	((TOTAL_RAM_KB - 32) * 1024)
#define QLROM_HEADER	STR(roms/QLROM.h)
