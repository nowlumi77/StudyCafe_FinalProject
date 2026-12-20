#include <iostream>
#include "raylib.h"
#include "game.h"


void Game::backGroundImage(){
    cafeBackground = LoadTexture("cafebg.jpg");
}

void Game::MenuFileLoad(){
    m.LoadMenu();
    
}

void Game::Music(){


    /*
    Asked chatgpt: how to use button 1 and 0 to turn on and off the songs from current position
    generated text:
        if (IsKeyPressed(KEY_ONE))
    {
        ResumeMusicStream(cafeMusic.at(0));
        IsMusicOn = true;
    } 
        I could understand the rest of them after given answer
    
    */
    if (IsMusicOn && !IsMusicStreamPlaying(cafeMusic.at(0)))
    {
        PlayMusicStream(cafeMusic.at(0));
    }

    if (IsKeyPressed(KEY_ONE))
    {
        ResumeMusicStream(cafeMusic.at(0));
        IsMusicOn = true;
    }
    else if (IsKeyPressed(KEY_ZERO))
    {
        PauseMusicStream(cafeMusic.at(0));
        IsMusicOn = false;
    }
    if (IsMusicOn)
    {
        UpdateMusicStream(cafeMusic.at(0));
    }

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
        //c1.RecDraw(); -> first testing 
        DrawTextEx(cafeFont,"Press 1 - Music ON", {1290, 370}, 30, 1,CREAM);
        DrawTextEx(cafeFont,"Press 0 - Music OFF",{1290, 400}, 30, 1, CREAM);
        m.MenuBoard();
        p1.PlayerDraw();
        

        if(c1.CheckCollision(p1)){
          m.startConversation();    
        }
        EndDrawing();
}

void Game::unloadImage(){
    UnloadTexture(cafeBackground);
}