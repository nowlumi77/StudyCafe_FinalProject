#ifndef FURNITURE_H
#define FURNITURE_H
#include "player.h"



class Counter {

    public:
     //void RecDraw(); // void DrawRectangle(int posX, int posY, int width, int height, Color color); 
     bool CheckCollision(Player& player);
    private:
    int counterX = 760;
    int counterY = 450;
    int counterWidth = 150;
    int counterHeight = 45;

};




#endif