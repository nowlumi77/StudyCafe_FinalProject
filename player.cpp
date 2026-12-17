#include <iostream>
#include "player.h"
#include "raylib.h"
using namespace std;

Player::Player(){
    playerX = 940;
    playerY = 940;
}

int Player::GetPlayerX(){
    return playerX; // get current value of circle as where it's in now
}

int Player::GetPlayerY(){
    return playerY;
}

void Player::PlayerMovement(){
    // using the source from raylib: https://www.raylib.com/examples.html
    

        // moving the character using arrow keys 
        //--------------------------------------------
        if(IsKeyDown(KEY_RIGHT)){ playerX += 5;}
        if(IsKeyDown(KEY_LEFT)){playerX -= 5;}
        if(IsKeyDown(KEY_UP)){playerY -= 5;}
        if(IsKeyDown(KEY_DOWN)){playerY += 5;}
        //--------------------------------------------
        
        
}
void Player::PlayerDraw(){
    //Draw the character
        //-------------------------------------------
        DrawCircle(playerX, playerY, 50, WHITE);

        //-------------------------------------------

}