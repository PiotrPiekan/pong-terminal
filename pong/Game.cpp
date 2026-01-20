#include "Game.h"
#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif
#include <cstdlib>
#include <ctime>
#include <iostream>

Game::Game(
    int fps,
    int boardWidth,
    int boardHeight,
    char ballVisual,
    char padVisual,
    int paddleLength,
    double cpuMoveChance
)
{
    padLength = paddleLength;
    if (fps) {
        frameTime = 1000 / fps;
    } else {
        frameTime = 0; // 0 bêdzie traktowane jako brak limitu klatek na sekundê
    }
    cpuLaziness = cpuMoveChance * RAND_MAX;
    gameBoard = new Board(
        boardWidth,
        boardHeight
    );
    gameObj[0] = new Ball(
        0,
        0,
        ballVisual,
        gameBoard,
        padVisual
    );
    gameObj[1] = new PaddlePlayer(
        0,
        0,
        padVisual,
        gameBoard,
        paddleLength
    );
    gameObj[2] = new PaddleCPU(
        0,
        0,
        padVisual,
        gameBoard,
        paddleLength
    );
}

Game::~Game()
{
    delete gameBoard;
    for (int i = 0; i < 3; i++) {
        delete gameObj[i];
    }
}

void Game::start()
{
    int win = 0;
    // u mnie przeciwnik stara siê utrzymaæ tam gdzie pi³ka
    // ale ma tylko ileœ % szansy na poruszenie siê w stronê pi³ki
    // tak ¿eby da³o siê wygraæ
    srand(time(0));

    // wartoœci pocz¹tkowe obiektów
    initObjects();

    // pierwsze wyrysowanie obiektów
    setObjects();
    drawBoard();

    // krótkie opóŸnienie przed startem
    Sleep(1000);

    while (win == 0) {
        // kontrola gracza nad paletk¹
        if (GetKeyState(VK_UP) & 0x8000) {
            gameObj[1]->vy = -1;
        } else if (GetKeyState(VK_DOWN) & 0x8000) {
            gameObj[1]->vy = 1;
        } else {
            gameObj[1]->vy = 0;
        }
        // kontrola CPU nad paletk¹
        gameObj[2]->vy = 0;
        if (gameObj[0]->vx > 0 && rand() < cpuLaziness) {
            if (gameObj[0]->y < gameObj[2]->y + padLength / 2) {
                gameObj[2]->vy = -1;
            } else if (gameObj[0]->y > gameObj[2]->y + padLength / 2){
                gameObj[2]->vy = 1;
            }
        }

        // zmiana po³o¿enia obiektów i ich wyrenderowanie
        checkCollisions();
        unsetObjects();
        moveObjects();
        setObjects();
        drawBoard();
        win = checkWin();

        // opóŸnienie w milisekundach
        Sleep(frameTime);
    }
    unsetObjects();
    cout << endl;
    if (win == 1) {
        cout << "The player won!";
    } else {
        cout << "The CPU won!";
    }
    cout << endl;
}

void Game::initObjects()
{
    gameObj[0]->x = gameBoard->width / 2;
    gameObj[0]->y = gameBoard->height / 2;
    gameObj[0]->vx = 1;
    gameObj[0]->vy = -1;

    gameObj[1]->x = 2;
    gameObj[1]->y = (gameBoard->height - padLength) / 2;
    gameObj[1]->vy = 0;

    gameObj[2]->x = gameBoard->width - 3;
    gameObj[2]->y = (gameBoard->height - padLength) / 2;
    gameObj[2]->vy = 0;
}

void Game::drawBoard()
{
    gameBoard->draw();
}

void Game::setObjects()
{
    for (int i = 0; i < 3; i++) {
        gameObj[i]->setObject();
    }
}

void Game::unsetObjects()
{
    for (int i = 0; i < 3; i++) {
        gameObj[i]->unsetObject();
    }
}

void Game::moveObjects()
{
    for (int i = 0; i < 3; i++) {
        gameObj[i]->move();
    }
}

void Game::checkCollisions()
{
    for (int i = 0; i < 3; i++) {
        gameObj[i]->checkCollision();
    }
}

int Game::checkWin()
{
    if (gameObj[0]->x <= 0) {
        return 2;
    }
    if (gameObj[0]->x >= gameBoard->width - 1) {
        return 1;
    }
    return 0;
}