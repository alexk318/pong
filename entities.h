#ifndef ENTITIES_H
#define ENTITIES_H

#include "raylib.h"


typedef struct Player Player;

Player* playerCreate(int x, int y, int width, int height, Color color);
void playerControls(Player* player);
void playerDraw(Player* player);


/*
typedef struct Ball Ball;

Ball* ballCreate();
void ballDraw(Ball* ball);
*/

#endif // ENTITIES_H
