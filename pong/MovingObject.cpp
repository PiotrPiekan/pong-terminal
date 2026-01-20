#include "MovingObject.h"

MovingObject::MovingObject(int objX, int objY, char objVisual, Board *objPBoard)
{
    x = objX;
    y = objY;
    vx = 0;
    vy = 0;
    visual = objVisual;
    pBoard = objPBoard;
}

MovingObject::~MovingObject()
{
}
