#include "raylib.h"
#include "parser.hpp"
using namespace std;

vector<button> initButtons = {
    {"Insert New Data", 1100, 650, 250, 50},
    {"Delete Data", 850, 650, 250, 50},
    {"Edit Data", 600, 650, 250, 50}
};

void makeButton(vector<button>& button){
    int h = GetScreenHeight();
    int w = GetScreenWidth();
    for(int i=0; i<button.size(); i++){
        int twidth = MeasureText(button[i].name.c_str(), fontsize);
        int x = w - button[i].width - button[i].posX;
        int y = h - button[i].height - button[i].posY;
        DrawRectangle(x, y, button[i].width, button[i].height, button[i].color);
        DrawText(button[i].name.c_str(), x+(button[i].width-twidth)/2, y+(button[i].height-fontsize)/2, fontsize, button[i].textC);
    }
}

int main(){
    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    InitWindow(width, height, "Event Manager");
    SetTargetFPS(60);
    while(!WindowShouldClose()){
        //processes soon here, funcs, etc
        BeginDrawing();
            ClearBackground(BLUE);
            makeButton(initButtons);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}

//to be implemented so i wont forget
// implementation of reusable function to render the
// row and column of month and date, slide-able infinitely
// develop rendering rule to limit the scroll only to the
// furthest event upcoming in a year or month to avoid lag

//where to start so i wont forgor
// column and event renderer
// after those are implemented, fit them into the bigger
// table of months, then year
// develop a camera for user to scroll left and right
// develop ui to crud events
// develop hover and click checker for ui interactions
// tidy up the event calendar.
