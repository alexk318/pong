#include "config.h"
#include "entities.h"


int main() {
    InitWindow(W, H, title);
    SetTargetFPS(60);
  
    Player* lPlayer = playerCreate(lPlayerConfig);
    Player* rPlayer = playerCreate(rPlayerConfig);

    while (!WindowShouldClose()) {
        
        playerInitControls(lPlayer);
        playerInitControls(rPlayer);

        BeginDrawing();
            ClearBackground(bgColor);

            playerDraw(lPlayer);
            playerDraw(rPlayer);
        EndDrawing();

    }
  
    CloseWindow();
    
    return 0;

}
