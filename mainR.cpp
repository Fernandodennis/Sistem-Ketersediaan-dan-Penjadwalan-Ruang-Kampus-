#include "raylib.h"
#include "parser.hpp"
using namespace std;

int main(){
    InitWindow(800, 450, "test window");
    SetTargetFPS(60);
    button add{"Insert New Data", 100, 100, 250, 50};
    while(!WindowShouldClose()){
        //processes soon here, funcs, etc
        BeginDrawing();
            DrawRectangle(add.posX, add.posY, add.width, add.height, SKYBLUE);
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
