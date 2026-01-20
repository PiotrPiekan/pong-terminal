#include "Paddle.h"

Paddle::Paddle(int objX, int objY, char objVisual, Board* objPBoard, int padLength) :
    MovingObject(objX, objY, objVisual, objPBoard)
{
    length = padLength;
}

Paddle::~Paddle()
{
}

void Paddle::setObject()
{
    for (int i = 0; i < length; i++) {
        pBoard->arr[(y + i) * (pBoard->width + 1) + x + 1] = visual;
    }
}

void Paddle::unsetObject()
{
    for (int i = 0; i < length; i++) {
        pBoard->arr[(y + i) * (pBoard->width + 1) + x + 1] = ' ';
    }
}

void Paddle::move()
{
    y += vy;
}

void Paddle::checkCollision()
{
    if (y + vy < 0 || y + vy + length > pBoard->height) {
        vy = 0;
    }
}