#pragma once
#include "Paddle.h"

class PaddlePlayer :
    public Paddle
{
public:
    PaddlePlayer(int objX, int objY, char objVisual, Board* objPBoard, int padLength);
    ~PaddlePlayer();
};

