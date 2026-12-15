#ifndef CONFIG_H
#define CONFIG_H

#include "raylib.h"


extern const char* title;

extern const int W;
extern const int H;

extern const Color bgColor;


typedef struct {
    int   x;
    int   y;
    int   width;
    int   height;
    Color color;

    KeyboardKey upKey;
    KeyboardKey downKey;

    int upSpeed;
    int downSpeed;
} PlayerConfig;

extern PlayerConfig lPlayerConfig;
extern PlayerConfig rPlayerConfig;

#endif // CONFIG_H
