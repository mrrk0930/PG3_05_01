#pragma once

#include "Command.h"

class InputHandler
{
public:

	ICommand* HandleInput(char keys[]);

private:

	MoveLeftCommand moveLeft_;
	MoveRightCommand moveRight_;
};