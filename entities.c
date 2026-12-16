#include "entities.h"
#include <stdlib.h>

#define lp (players->l)
#define rp (players->r)


struct Players {
    PlayerConfig l;
    PlayerConfig r;
};

Players* playersCreate(const PlayerConfig lconf, 
    const PlayerConfig rconf) {
    Players* players = malloc(sizeof(Players));
    lp = lconf;
    rp = rconf;

    return players;
}

void playersControls(Players* players) {
    if (IsKeyDown(lp.upKey)) {
        lp.y -= lp.upSpeed;
    }
    else if (IsKeyDown(lp.downKey)) { 
        lp.y += lp.downSpeed;
    }
    if (IsKeyDown(rp.upKey)) {
        rp.y -= rp.upSpeed;
    }
    else if (IsKeyDown(rp.downKey)) { 
        rp.y += rp.downSpeed;
    }
}

void playersDraw(const Players* players) {
    DrawRectangle(lp.x, lp.y, lp.width, lp.height, lp.color);
    DrawRectangle(rp.x, rp.y, rp.width, rp.height, rp.color);
}
