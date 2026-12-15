#include "config.h"


const char* title = "Pong";

const int W = 800;
const int H = 600;

const Color bgColor = BLACK;


PlayerConfig lPlayerConfig = {
    .x      = 20,
    .y      = 20,
    .width  = 20,
    .height = 120,
    .color  = WHITE,

    .upKey   = KEY_W,
    .downKey = KEY_S,

    .upSpeed   = 10,
    .downSpeed = 10
};

PlayerConfig rPlayerConfig = {
    .x      = W - 40,
    .y      = 20,
    .width  = 20,
    .height = 120,
    .color  = WHITE,

    .upKey   = KEY_UP,
    .downKey = KEY_DOWN,

    .upSpeed   = 10,
    .downSpeed = 10
};
