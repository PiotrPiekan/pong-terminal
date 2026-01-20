#pragma once
#include "Paddle.h"

class PaddleCPU :
    public Paddle
{
public:
    PaddleCPU(int objX, int objY, char objVisual, Board* objPBoard, int padLength);
    ~PaddleCPU();
};

