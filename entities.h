#ifndef ENTITIES_H
#define ENTITIES_H

#include "raylib.h"
#include "config.h"


typedef struct Player Player;

Player* playerCreate(float x, float y, float width, 
    float height, Color color, KeyboardKey upKey, KeyboardKey downKey, 
    float upSpeed, float downSpeed);
void playerMove(Player* player);
void playerDraw(const Player* player);


typedef struct Ball Ball;

Ball* ballCreate(float x, float y, float width, 
    float height, Color color, float xSpeed, float ySpeed);
void ballMove(Ball* ball);
// void is_ballPlayerCollide(Ball* ball, const Player* player);
void ballDraw(const Ball* ball);

#endif // ENTITIES_H
