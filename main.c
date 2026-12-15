// #include "raylib.h"
#include "config.h"
#include "entities.h"


int main() {
    InitWindow(W, H, title);
    SetTargetFPS(60);
  
    Player* lPlayer = playerCreate(lx, ly, lWidth, lHeight, lColor);
    Player* rPlayer = playerCreate(rx, ry, rWidth, rHeight, rColor);

    while (!WindowShouldClose()) {
        
        playerControls(lPlayer);
        playerControls(rPlayer);

        BeginDrawing();
            ClearBackground(BLACK);

            playerDraw(lPlayer);
            playerDraw(rPlayer);
        EndDrawing();

    }
  
    CloseWindow();
    
    return 0;

}
