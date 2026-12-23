#include "entities.h"
#include <stdlib.h>


struct Player {
    float x;
    float y;
    float width;
    float height;
    Color color;

    KeyboardKey upKey;
    KeyboardKey downKey;

    float upSpeed;
    float downSpeed;
};


Player* playerCreate(float x, float y, float width, 
    float height, Color color, KeyboardKey upKey, KeyboardKey downKey, 
    float upSpeed, float downSpeed) {
    Player* player = malloc(sizeof(Player));
    player->x = x;
    player->y = y;
    player->width = width;
    player->height = height;
    player->color = color;
    player->upKey = upKey;
    player->downKey = downKey;
    player->upSpeed = upSpeed;
    player->downSpeed = downSpeed;

    return player;
}


void playerMove(Player* player) {
    if (IsKeyDown(player->upKey)) {
        player->y -= player->upSpeed;
    }
    else if (IsKeyDown(player->downKey)) { 
        player->y += player->downSpeed;
    }
}

void playerDraw(const Player* player) {
    DrawRectangle(player->x, player->y, player->width, 
        player->height, player->color);
}

// --------------------------------------------------


struct Ball {
    float x;
    float y;
    float width;
    float height;
    Color color;
    float xSpeed;
    float ySpeed;
};

Ball* ballCreate(float x, float y, float width, 
    float height, Color color, float xSpeed, float ySpeed) {
    Ball* ball = malloc(sizeof(Ball));
    ball->x = x;
    ball->y = y;
    ball->width = width;
    ball->height = height;
    ball->color = color;
    ball->xSpeed = xSpeed;
    ball->ySpeed = ySpeed;

    return ball;
}

void ballMove(Ball* ball) {
    ball->x += ball->xSpeed; 
    ball->y += ball->ySpeed;
}

// void is_ballPlayerCollide(Ball* ball, const Player* player) {
//     // if ( (ball->x >= player->x) && (ball->y < player->y && ball->y > (player->y)+player->height) ) {
//     //     ball->xSpeed = 0;
//     //     ball->ySpeed = 0;
//     // }

//     Rectangle ballRect = Rectangle(ball->x, ball->y, ball->width, ball->height);
//     Rectangle playerRect = Rectange(player->x, player->y, player->width, player->height);

//     if (CheckCollisionRecs(ballRect, playerRect) {
//         ball->xSpeed = 0;
//         ball->ySpeed = 0;
//     }
// }

void ballDraw(const Ball* ball) {
    DrawRectangle(ball->x, ball->y, ball->width, 
        ball->height, ball->color);
}
