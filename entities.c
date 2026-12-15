#include "entities.h"
#include <stdlib.h>

#define p (player->conf)


struct Player {
    PlayerConfig conf;
};

Player* playerCreate(const PlayerConfig conf) {
    Player* player = malloc(sizeof(Player));
    player->conf   = conf;

    return player;
}

void playerInitControls(Player* player) {
    if (IsKeyDown(p.upKey)) {
        p.y -= p.upSpeed;
    }
    else if (IsKeyDown(p.downKey)) { 
        p.y += p.downSpeed;
    }
}

void playerDraw(const Player* player) {
    DrawRectangle(p.x, p.y, p.width, p.height, p.color);
}
