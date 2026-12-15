#include "entities.h"
#include <stdlib.h>


struct Player {
    int x;
    int y;
    int width;
    int height;
    Color color;

    KeyboardKey upKey;
    KeyboardKey downKey;

    int upSpeed;
    int downSpeed;
};

Player* playerCreate(const PlayerConfig conf) {
    Player* player    = malloc(sizeof(Player));
    player->x         = conf.x;
    player->y         = conf.y;
    player->width     = conf.width;
    player->height    = conf.height;
    player->color     = conf.color;
    player->upKey     = conf.upKey;
    player->downKey   = conf.downKey;
    player->upSpeed   = conf.upSpeed;
    player->downSpeed = conf.downSpeed;

    return player;
}

void playerInitControls(Player* player) {
    if (IsKeyDown(player->upKey)) {
        player->y -= player->upSpeed;
    }
    else if (IsKeyDown(player->downKey)) { 
        player->y += player->downSpeed;
    }
}

void playerDraw(const Player* player) {
    DrawRectangle(player->x, player->y, 
        player->width, player->height, player->color);
}
