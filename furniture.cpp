#include <iostream>
#include "furniture.h"
#include "raylib.h"
using namespace std;
/*
void Counter::RecDraw(){
    //Draw the invisible counter
        //-------------------------------------------
        //DrawRectangle(counterX, counterY, counterWidth, counterHeight, WHITE);
        // This rectangle was only to check where is my counter basically

        //-------------------------------------------

}
*/
bool Counter::CheckCollision(Player& player){
    Vector2 characterPosition = {static_cast<float>(player.GetPlayerX()), static_cast<float>(player.GetPlayerY())};
    Rectangle counterVariables = {static_cast<float>(counterX), static_cast<float>(counterY), static_cast<float>(counterWidth),static_cast<float>(counterHeight)};
    return CheckCollisionCircleRec(characterPosition, 50, counterVariables);
}

