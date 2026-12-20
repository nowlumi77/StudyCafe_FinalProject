#include <iostream>
#include "assets.h"
using namespace std;

Font cafeFont;

void LoadFontAsset(){
    cafeFont = LoadFont("static/PlayfairDisplay-Bold.ttf");
}

void UnloadFontAsset()
{
    UnloadFont(cafeFont);
}