#include "config.h"
#include "entities.h"
#include <stdlib.h>


int main() {
    InitWindow(W, H, title);
    SetTargetFPS(60);

    Player* lplayer = playerCreate(lx, ly, lwidth, lheight, 
        lcolor, lupKey, ldownKey, lupSpeed, ldownSpeed);

    Player* rplayer = playerCreate(rx, ry, rwidth, rheight,
        rcolor, rupKey, rdownKey, rupSpeed, rdownSpeed);

    Ball* ball = ballCreate(bx, by, bwidth, bheight,
        bcolor, bxSpeed, bySpeed);

    Player* players[2] = {lplayer, rplayer};

    int ballsCount = 1;
    Ball*   balls[10]  = {ball};

    while (!WindowShouldClose()) {
        
        for (int i = 0; i < 2; ++i) {
            playerMove(players[i]);
        }
        for (int i = 0; i < ballsCount; ++i) {
            ballMove(balls[i]);
            // is_ballPlayerCollide(balls[i], rplayer);
        }

        BeginDrawing();
            ClearBackground(bgColor);

            for (int i = 0; i < 2; ++i) {
                playerDraw(players[i]);
            }
            for (int i = 0; i < ballsCount; ++i) {
                ballDraw(balls[i]);
            }
        EndDrawing();
    }
  
    for (int i = 0; i < 2; ++i) {
        free(players[i]);
    }
    for (int i = 0; i < ballsCount; ++i) {
        free(balls[i]);
    }

    CloseWindow();
    
    return 0;

}
