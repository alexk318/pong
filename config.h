#ifndef CONFIG_H
#define CONFIG_H

#include "raylib.h"


extern const char* title;

extern const int W;
extern const int H;

extern const Color bgColor;


extern float         lx;
extern float         ly;
extern float         lwidth;
extern float         lheight;
extern Color       lcolor;
extern KeyboardKey lupKey;
extern KeyboardKey ldownKey;
extern float         lupSpeed;
extern float         ldownSpeed;

extern float         rx;
extern float         ry;
extern float         rwidth;
extern float         rheight;
extern Color       rcolor;
extern KeyboardKey rupKey;
extern KeyboardKey rdownKey;
extern float         rupSpeed;
extern float         rdownSpeed;


extern float   bx;
extern float   by;
extern float   bwidth;
extern float   bheight;
extern Color bcolor;
extern float   bxSpeed;
extern float   bySpeed;

#endif // CONFIG_H
