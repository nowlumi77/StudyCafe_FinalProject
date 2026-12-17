#ifndef PLAYER_H
#define PLAYER_H
//took help from zybooks chapter - 6.14 (Separate files)

class Player {
    public:
    Player(); // I asked chatgpt for making constructor as I forgot how to make them
    void PlayerMovement();
    void PlayerDraw(); // maybe later change into moving image
    int GetPlayerX();
    int GetPlayerY();
    private:
    int playerX;
    int playerY;
};

#endif