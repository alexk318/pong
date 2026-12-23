#ifndef ENTITIES_H
#define ENTITIES_H

#include "raylib.h"
#include "config.h"


typedef struct Player Player;

Player* playerCreate(int x, int y, int width, 
    int height, Color color, KeyboardKey upKey, KeyboardKey downKey, 
    int upSpeed, int downSpeed);
void playerMove(Player* player);
void playerDraw(const Player* player);


typedef struct Ball Ball;

Ball* ballCreate(int x, int y, int width, 
    int height, Color color, int xSpeed, int ySpeed);
void ballMove(Ball* ball);
void ballDraw(const Ball* ball);

#endif // ENTITIES_H
