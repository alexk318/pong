#include "entities.h"
#include <stdlib.h>


struct Player {
    int x;
    int y;
    int width;
    int height;
    Color color;
};

Player* playerCreate(int x, int y, int width, int height, Color color) {
    Player* player = malloc(sizeof(Player));
    player->x = x;
    player->y = y;
    player->width = width;
    player->height = height;
    player->color = color;

    return player;
}

void playerControls(Player* player) {
    if (IsKeyDown(KEY_W))      player->y -= 10;
    else if (IsKeyDown(KEY_S)) player->y += 10;
}

void playerDraw(Player* player) {
    DrawRectangle(player->x, player->y, player->width, player->height, player->color);
}
