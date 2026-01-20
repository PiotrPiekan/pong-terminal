#include "Board.h"
#include <iostream>

Board::Board(int boardWidth, int boardHeight)
{
    width = boardWidth;
    height = boardHeight;
    createBoard();
}

Board::~Board()
{
}

void Board::draw()
{
    cout << arr;
}

// funkcja u¿yta tylko przy tworzeniu tablicy
// ka¿dy obiekt teraz wymazuje siê sam
void Board::createBoard()
{
    string row(width, ' ');
    row = '\n' + row;
    for (int i = 0; i < height; i++) {
        arr += row;
    }
}