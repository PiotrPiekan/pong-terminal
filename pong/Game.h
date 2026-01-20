#pragma once
#include "Board.h"
#include "Ball.h"
#include "PaddleCPU.h"
#include "PaddlePlayer.h"

class Game
{
protected:
    int padLength; // nie mogê dostaæ siê do d³ugoœci paletki w obiektach
    int frameTime;
    double cpuLaziness;
    Board* gameBoard;
    MovingObject* gameObj[3];

public:
    Game(
        int fps,
        int boardWidth,
        int boardHeight,
        char ballVisual,
        char padVisual,
        int paddleLength,
        double cpuMoveChance
    );
    ~Game();
    void start();

protected:
    void initObjects();
    void drawBoard();
    void setObjects();
    void unsetObjects();
    void moveObjects();
    void checkCollisions();
    int checkWin();
};