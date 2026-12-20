#include <iostream>
#include "player.h"
#include "raylib.h"
using namespace std;

Player::Player(){
    playerX = 940;
    playerY = 940;
}

/*
 For finding exact coordinates of the counter from the image I had used Chatgpt
 Question asked: What's the coordinates of the white circle in the image? "I uploaded the background image with circle to find get almost accurate points"
 openAI generated me: 
    {940,940} --> as I strictly mentioned to keep texts as short as possible
    This chat focused only on finding cooridinate points


*/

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
        // --------------------------Stopping character from going outside the window----------------------------------------------------------
        if(playerX < 50){playerX = 50;}
        if(playerX > 1490){playerX = 1490;} // substracting width - radius;
        if(playerY < 50){playerY = 50;}
        if(playerY > 966){playerY = 966;} // substracting height - radius;

        
}
void Player::PlayerDraw(){
    //Draw the character
        //-------------------------------------------
        DrawCircle(playerX, playerY, 50, WHITE);

        //-------------------------------------------

}