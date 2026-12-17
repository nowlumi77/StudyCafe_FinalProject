#include <iostream>
#include "raylib.h"
#include "game.h"
using namespace std;


int main() {

   const int screenWidth = 1540;
   const int screenHeight = 1016;
   InitWindow(screenWidth, screenHeight, "Welcome to Study Cafe");
   SetTargetFPS(60);
   
   Game game;
   game.backGroundImage();
   while(!WindowShouldClose()){
   game.update();
   }
   game.unloadImage();
   CloseWindow();
   return 0;
}