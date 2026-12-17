#ifndef MENU_H
#define MENU_H
#include <iostream>
#include <string>
#include "player.h"
#include "furniture.h"
using namespace std;

class Menu{

    private:
    string name;
    bool IsConvBoxOpen = false;

   
    public:
    int dialogueIndex = 0;
    void conversationBox(); // where text based conversation takes place
    void OpenConversation(); // change false --> true
    void CloseConversation();
    bool GetConversationBoxStatus(); // get the current value 
    
};
/*
OpenConversation() was created by chatgpt as I couldn't able to keep my conversation box open
I asked what's wrong with my code explain after giving me menu.cpp and game.cpp IsKeyPressed part
It generated: 
"Your thinking is:
1. Player presses C.
2. conversationOpen changes to true.
3. If conversationOpen is true, call m.conversationBox().
4. Since the Boolean stays true, the box keeps drawing every frame."


*/



#endif