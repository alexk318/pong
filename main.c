#include "config.h"
#include "entities.h"
#include <stdlib.h>


int main() {
    InitWindow(W, H, title);
    SetTargetFPS(60);

    Players* players = playersCreate(lPlayerConfig, rPlayerConfig);

    while (!WindowShouldClose()) {
        
        playersControls(players);

        BeginDrawing();
            ClearBackground(bgColor);
            playersDraw(players);
        EndDrawing();
    }
  
    free(players);

    CloseWindow();
    
    return 0;

}
