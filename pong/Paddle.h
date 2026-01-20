#pragma once
#include "MovingObject.h"

class Paddle :
    public MovingObject
{
protected:
    int length;

    Paddle(int objX, int objY, char objVisual, Board* objPBoard, int padLength);
    ~Paddle();

    void setObject();
    void unsetObject();
    void move();
    void checkCollision();
};
