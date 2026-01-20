#include "PaddlePlayer.h"

PaddlePlayer::PaddlePlayer(int objX, int objY, char objVisual, Board* objPBoard, int padLength) :
    Paddle(objX, objY, objVisual, objPBoard, padLength)
{
}

PaddlePlayer::~PaddlePlayer()
{
}