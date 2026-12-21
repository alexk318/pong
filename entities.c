#include "entities.h"
#include <stdlib.h>


struct Player {
    int   x;
    int   y;
    int   width;
    int   height;
    Color color;

    KeyboardKey upKey;
    KeyboardKey downKey;

    int upSpeed;
    int downSpeed;
};


Player* playerCreate(int x, int y, int width, 
    int height, Color color, KeyboardKey upKey, KeyboardKey downKey, 
    int upSpeed, int downSpeed) {
    Player* player = malloc(sizeof(Player));
    player->x = x;
    player->y = y;
    player->width = width;
    player->height = height;
    player->color = color;
    player->upKey = upKey;
    player->downKey = downKey;
    player->upSpeed = upSpeed;
    player->downSpeed = downSpeed;

    return player;
}


void playerControls(Player* player) {
    if (IsKeyDown(player->upKey)) {
        player->y -= player->upSpeed;
    }
    else if (IsKeyDown(player->downKey)) { 
        player->y += player->downSpeed;
    }
}

void playerDraw(const Player* player) {
    DrawRectangle(player->x, player->y, player->width, 
        player->height, player->color);
}

// --------------------------------------------------


struct Ball {
    int   x;
    int   y;
    int   width;
    int   height;
    Color color;
};

Ball* ballCreate() {
    Ball* ball = malloc(sizeof(Ball));
    ball->x = bx;
    ball->y = by;
    ball->width = bwidth;
    ball->height = bheight;
    ball->color = bcolor;

    return ball;
}

void ballDraw(const Ball* ball) {
    DrawRectangle(ball->x, ball->y, ball->width, 
        ball->height, ball->color);
}
