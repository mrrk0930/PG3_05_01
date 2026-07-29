#include "StageScene.h"
#include <Novice.h>

void StageScene::Update(char keys[])
{
    ICommand* command = input_.HandleInput(keys);

    if (command != nullptr)
    {
        command->Execute(player_);
    }
}

void StageScene::Draw()
{
    player_.Draw();
}