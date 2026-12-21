#ifndef ENTITIES_H
#define ENTITIES_H

#include "raylib.h"
#include "config.h"


typedef struct Player Player;

Player* playerCreate(int x, int y, int width, 
    int height, Color color, KeyboardKey upKey, KeyboardKey downKey, 
    int upSpeed, int downSpeed);
void playerControls(Player* player);
void playerDraw(const Player* player);


typedef struct Ball Ball;

Ball* ballCreate();
void ballDraw(const Ball* ball);

#endif // ENTITIES_H
