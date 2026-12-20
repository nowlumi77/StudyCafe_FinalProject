#ifndef GAME_H
#define GAME_H
#include "player.h"
#include "furniture.h"
#include "menu.h"
#include "assets.h"

class Game{
    private:
        Player p1;
        Counter c1;
        Menu m;
        Texture2D cafeBackground;
        bool IsMusicOn = true;
    public:
        void update();
        void backGroundImage();
        void unloadImage();
        void MenuFileLoad(); // added another function to read file data from menu.txt without staying on loop
        /*Question asked to chatgpt: how to stop loop
        Generated answer: create an function to call the function on main.cpp 
        */
       void Music();
};

#endif