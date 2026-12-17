#include <iostream>
#include "raylib.h"
#include "game.h"


void Game::backGroundImage(){
    cafeBackground = LoadTexture("cafebg.jpg");
}

void Game::update(){
        p1.PlayerMovement();
        BeginDrawing();
        ClearBackground(BLACK);
        //from Hackathon#2 example.cpp
        // we need to draw a SHAPE to fill with the TEXTURE (image)
        Rectangle source = { 0, 0, (float)cafeBackground.width, (float)cafeBackground.height };
        Rectangle dest   = { 0, 0, 1540, 1016 };
        DrawTexturePro(cafeBackground, source, dest, {0, 0}, 0.0f, WHITE);
        // parameters: texture, shape, destination, origin, rotation, color tint
        //c1.RecDraw(); -> first testing purposes
        p1.PlayerDraw();

        if(c1.CheckCollision(p1)){
          DrawText("Press C to start conversation", 940, 495, 20, WHITE);

          if(IsKeyPressed(KEY_C)){
            
            m.OpenConversation();
          }
          if(m.GetConversationBoxStatus()){
            m.conversationBox();
          }
        }
        EndDrawing();
}

void Game::unloadImage(){
    UnloadTexture(cafeBackground);
}