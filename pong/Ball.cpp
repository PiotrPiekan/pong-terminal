#include "Ball.h"

Ball::Ball(int objX, int objY, char objVisual, Board* objPBoard, char padVisual) :
    MovingObject(objX, objY, objVisual, objPBoard)
{
    paddleVisual = padVisual;
}

Ball::~Ball()
{
}

void Ball::setObject()
{
    pBoard->arr[y * (pBoard->width + 1) + x + 1] = visual;
}

void Ball::unsetObject()
{
    pBoard->arr[y * (pBoard->width + 1) + x + 1] = ' ';
}

void Ball::move()
{
    x += vx;
    y += vy;
}

void Ball::checkCollision()
{
    if (y + vy < 0 || y + vy >= pBoard->height) {
        vy *= -1;
    }
    if (pBoard->arr[1 + x + vx + y * (pBoard->width + 1)] == paddleVisual) {
        vx *= -1;
    }
}