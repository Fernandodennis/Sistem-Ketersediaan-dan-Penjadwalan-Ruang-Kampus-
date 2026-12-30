#pragma once
#include <vector>
#include <string>
#include "raylib.h"
using namespace std;

struct Bar{
    string name;
    int dateStart;
    int dateEnd;
    int monthStart;
    int monthEnd;
    int absStart;
    int absEnd;
    int column;
};

struct button{
    string name;
    int posX;
    int posY;
    int width = 10;
    int height = 5;
    Color color = SKYBLUE;
    Color hover = GREEN;
    Color textC = BLACK;
};

const int height = GetScreenHeight();
const int width = GetScreenWidth();
const int fontsize = 20;
const vector<string> Month = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
void calcAbsDate(const Bar& bar, int& absA, int& absB);
bool isOverlapping(const Bar& barA, const Bar& barB);
void inputBar(vector<Bar>& mainBar);
int calcBarLength(const Bar& bar);
void displayBars(vector<Bar> &mainBar, const vector<string> &month);
void mainMenu(vector<Bar>& mainBar, const vector<string> &month);
void makeButton(button& button);
