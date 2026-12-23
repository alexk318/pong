#ifndef CONFIG_H
#define CONFIG_H

#include "raylib.h"


extern const char* title;

extern const int W;
extern const int H;

extern const Color bgColor;


extern int         lx;
extern int         ly;
extern int         lwidth;
extern int         lheight;
extern Color       lcolor;
extern KeyboardKey lupKey;
extern KeyboardKey ldownKey;
extern int         lupSpeed;
extern int         ldownSpeed;

extern int         rx;
extern int         ry;
extern int         rwidth;
extern int         rheight;
extern Color       rcolor;
extern KeyboardKey rupKey;
extern KeyboardKey rdownKey;
extern int         rupSpeed;
extern int         rdownSpeed;


extern int   bx;
extern int   by;
extern int   bwidth;
extern int   bheight;
extern Color bcolor;
extern int   bxSpeed;
extern int   bySpeed;

#endif // CONFIG_H
