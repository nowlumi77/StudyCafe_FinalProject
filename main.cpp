#include <iostream>
#include "raylib.h"
#include "assets.h"
#include "game.h"
using namespace std;


int main() {

   const int screenWidth = 1540;
   const int screenHeight = 1016;
   InitWindow(screenWidth, screenHeight, "Welcome to Study Cafe");
   SetTargetFPS(60);
   
   Game game; 
   /* Created an object of class Game to use functions from Game Class
    Game class made to make main.cpp file easy to read and follow */
   game.backGroundImage();
   game.MenuFileLoad();
   LoadFontAsset();
   while(!WindowShouldClose()){
   game.update(); // calling update function to keep the game running
   }
   game.unloadImage();
   UnloadFontAsset();
   CloseWindow();
   return 0;
}