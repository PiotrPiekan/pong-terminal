#pragma once
#include "Board.h"

class MovingObject
{
public:
    int x;
    int y;
    int vx;
    int vy;
    char visual;
    Board* pBoard;

    MovingObject(int objX, int objY, char objVisual, Board *objPBoard);
    ~MovingObject();

    virtual void setObject() = 0;
    virtual void unsetObject() = 0;
    virtual void move() = 0;
    virtual void checkCollision() = 0;
};
