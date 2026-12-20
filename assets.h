#ifndef ASSETS_H
#define ASSETS_H
#include "raylib.h"


// Color Palette

    const Color CREAM = {232,220,200,255};
    const Color LATTE = { 166, 124, 99, 255 };
    const Color SAGE = { 107, 112, 92, 255 };
    const Color ESPRESSO = { 74, 64, 58, 255 };
    /* Made this color palatte with the help of chatgpt
    Question asked:  make me a coffee theme color palatte
    It generated:
    const Color CREAM = { 232, 220, 200, 255 };
    const Color LATTE = { 166, 124, 99, 255 };
    const Color SAGE = { 107, 112, 92, 255 };
    const Color ESPRESSO = { 74, 64, 58, 255 };
    */
    /*Used chatgpt to understand how to use external font
    question asked: how to get external font using raylib
    generated answer: 
    // Font
    extern Font cafeFont;
    // Asset functions
    void LoadAssets();
    void UnloadAssets();
    
    */

    extern Font cafeFont;
    void LoadFontAsset();
    void UnloadFontAsset();



#endif