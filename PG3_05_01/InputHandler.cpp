#include "InputHandler.h"
#include <Novice.h>

ICommand* InputHandler::HandleInput(char keys[])
{
    if (keys[DIK_A])
    {
        return &moveLeft_;
    }

    if (keys[DIK_D])
    {
        return &moveRight_;
    }

    return nullptr;
}