#pragma once
#include "MovingObject.h"

class Ball :
    public MovingObject
{
protected:
    char paddleVisual;

public:
    Ball(int objX, int objY, char objVisual, Board* objPBoard, char padVisual);
    ~Ball();

protected:
    void setObject();
    void unsetObject();
    void move();
    void checkCollision();
};
