#ifndef GAME_H
#define GAME_H
#include "player.h"
#include "furniture.h"
#include "menu.h"

class Game{
    private:
        Player p1;
        Counter c1;
        Menu m;
        Texture2D cafeBackground;
    public:
        void update();
        void backGroundImage();
        void unloadImage();

};

#endif