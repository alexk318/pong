#ifndef ENTITIES_H
#define ENTITIES_H

#include "raylib.h"
#include "config.h"


typedef struct Players Players;

Players* playersCreate(const PlayerConfig lconf, 
    const PlayerConfig rconf);
void playersControls(Players* players);
void playersDraw(const Players* players);


// typedef struct Ball Ball;

#endif // ENTITIES_H
