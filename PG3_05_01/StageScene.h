#pragma once

#include "Player.h"
#include "InputHandler.h"

class StageScene
{
public:
    void Update(char keys[]);
    void Draw();

private:
    Player player_;
    InputHandler input_;
};