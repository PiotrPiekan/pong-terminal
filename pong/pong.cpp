#include "Game.h"
#include <iostream>
using namespace std;

int main()
{
    char restart = 'y';
    int FPS = 60;
    int boardHeight = 30;
    int boardWidth = 80;
    char ballVisual = '0';
    char paddleVisual = '|';
    int paddleLength = 7;
    double cpuMoveChance = 0.93; // szansa na poruszenie siê paletki przeciwnika co klatkê
    Game myGame(
        FPS,
        boardWidth,
        boardHeight,
        ballVisual,
        paddleVisual,
        paddleLength,
        cpuMoveChance
    );

    while (restart == 'y') {
        myGame.start();
        cout << "Restart? (enter 'y' to restart)" << endl;
        cin >> restart;
    }

    return 0;
}