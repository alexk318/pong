#include "config.h"


const char* title = "Pong";

const int W = 800;
const int H = 600;

const Color bgColor = BLACK;


float         lx         = 20;
float         ly         = 20;
float         lwidth     = 20;
float         lheight    = 120;
Color       lcolor     = WHITE;
KeyboardKey lupKey     = KEY_W;
KeyboardKey ldownKey   = KEY_S;
float         lupSpeed   = 10;
float         ldownSpeed = 10;

float         rx         = W - 40;
float         ry         = 20;
float         rwidth     = 20;
float         rheight    = 120;
Color       rcolor     = WHITE;
KeyboardKey rupKey     = KEY_UP;
KeyboardKey rdownKey   = KEY_DOWN;
float         rupSpeed   = 10;
float         rdownSpeed = 10;


float   bx      = 380;
float   by      = 280;
float   bwidth  = 20;
float   bheight = 20;
Color bcolor  = WHITE;
float   bxSpeed = 1;
float   bySpeed = 1;
