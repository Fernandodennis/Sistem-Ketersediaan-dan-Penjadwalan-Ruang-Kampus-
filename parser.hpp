#pragma once
#include <vector>
#include <iostream>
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

const vector<string> Month = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
void calcAbsDate(const Bar& bar, int& absA, int& absB);
bool isOverlapping(const Bar& barA, const Bar& barB);
void inputBar(vector<Bar>& mainBar);
int calcBarLength(const Bar& bar);
void displayBars(vector<Bar> &mainBar, const vector<string> &month);
void mainMenu(vector<Bar>& mainBar, const vector<string> &month);
