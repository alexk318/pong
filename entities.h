#ifndef ENTITIES_H
#define ENTITIES_H

#include "raylib.h"
#include "config.h"


typedef struct Player Player;

Player* playerCreate(const PlayerConfig conf);
void playerInitControls(Player* player);
void playerDraw(const Player* player);


#endif // ENTITIES_H
