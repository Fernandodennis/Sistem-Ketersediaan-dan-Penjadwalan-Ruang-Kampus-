#include "raylib.h"
#include "parser.hpp"
using namespace std;

vector<button> initButtons = {
    {"Insert New Data", 100, 100, 250, 50},
};

void makeButton(vector<button>& button){
    for(int i=0; i<button.size(); i++){
        int twidth = MeasureText(button[i].name.c_str(), fontsize);
        DrawRectangle(button[i].posX, button[i].posY, button[i].width, button[i].height, button[i].color);
        DrawText(button[i].name.c_str(), button[i].posX+(button[i].width-twidth)/2, button[i].posY+(button[i].height-fontsize)/2, fontsize, button[i].textC);
    }
}

int main(){
    int h = GetMonitorHeight(0);int w = GetMonitorWidth(0);
    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    InitWindow(h, w, "test window");
    SetTargetFPS(60);
    while(!WindowShouldClose()){
        //processes soon here, funcs, etc
        BeginDrawing();
            makeButton(initButtons);
        EndDrawing();
    }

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
