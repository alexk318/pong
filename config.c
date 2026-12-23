#include "config.h"


const char* title = "Pong";

const int W = 800;
const int H = 600;

const Color bgColor = BLACK;


int         lx         = 20;
int         ly         = 20;
int         lwidth     = 20;
int         lheight    = 120;
Color       lcolor     = WHITE;
KeyboardKey lupKey     = KEY_W;
KeyboardKey ldownKey   = KEY_S;
int         lupSpeed   = 10;
int         ldownSpeed = 10;

int         rx         = W - 40;
int         ry         = 20;
int         rwidth     = 20;
int         rheight    = 120;
Color       rcolor     = WHITE;
KeyboardKey rupKey     = KEY_UP;
KeyboardKey rdownKey   = KEY_DOWN;
int         rupSpeed   = 10;
int         rdownSpeed = 10;


int   bx      = 380;
int   by      = 280;
int   bwidth  = 20;
int   bheight = 20;
Color bcolor  = WHITE;
int   bxSpeed = 1;
int   bySpeed = 1;
