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

    Ball* ball = ballCreate();

    Player* players[2] = {lplayer, rplayer};
    Ball*   balls[1]   = {ball};

    while (!WindowShouldClose()) {
        
        for (int i = 0; i < 2; ++i) {
            playerControls(players[i]);
        }

        BeginDrawing();
            ClearBackground(bgColor);

            for (int i = 0; i < 2; ++i) {
                playerDraw(players[i]);
            }
            for (int i = 0; i < 1; ++i) {
                ballDraw(balls[i]);
            }
        EndDrawing();
    }
  
    free(lplayer);
    free(rplayer);
    free(ball);

    CloseWindow();
    
    return 0;

}
