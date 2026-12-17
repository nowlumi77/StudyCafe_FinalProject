#include <iostream>
#include<unistd.h>
#include "raylib.h"
#include "menu.h"
using namespace std;


void Menu::OpenConversation(){
    IsConvBoxOpen = true;
}
void Menu::CloseConversation(){
    IsConvBoxOpen = false;
}

bool Menu::GetConversationBoxStatus(){
    return IsConvBoxOpen;
}

/*
 For finding exact coordinates of the counter from the image I had used Chatgpt
 Question asked: What's the coordinates of the circle place in the image? "I uploaded the background image to find get almost accurate points"
 openAI generated me: 
    {320,450,920,220} --> as I strictly mentioned to keep texts as short as possible
This chat focused only on finding cooridinate points

*/
void Menu::conversationBox(){

    DrawRectangle(320,400,900,220,PINK);
    DrawText("Barista:  Welcome to our cafe! How are you doing today?", 340, 430, 25, WHITE);
    DrawText("Press Enter to Continue OR Backspace to Exit", 810, 590, 18, WHITE);
    if(IsKeyPressed(KEY_ENTER)){
        dialogueIndex++;
    }
    if(GetConversationBoxStatus() && dialogueIndex >= 1){
        DrawText("Customer:  I am good. Thank you!", 340, 460, 25, WHITE);
    }
    if(GetConversationBoxStatus() && dialogueIndex >= 2){
    DrawText("Barista:  What would you like to order today?", 340, 490, 25, WHITE);
    }

    if(IsKeyPressed(KEY_BACKSPACE)){
        CloseConversation();
        dialogueIndex = 0;
    }
    
    



}
