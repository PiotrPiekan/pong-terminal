#pragma once
#include <string>
using namespace std;

class Board
{
public:
    int width;
    int height;
    //char** arr;
    //string* arr;
    string arr;
    // jeden string to ca³a klatka
    // arytmetyka liczenia po³o¿enia trochê trudniejsza, ale maks. ok. 2000 FPS

    Board(int boardWidth, int boardHeight);
    ~Board();

    void draw();
    void createBoard();
};
