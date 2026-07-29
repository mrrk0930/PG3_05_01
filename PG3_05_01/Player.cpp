#include "Player.h"
#include <Novice.h>


Player::Player()
{
	x_ = 0;
}

void Player::MoveRight()
{
	x_++;
}

void Player::MoveLeft()
{
	x_--;
}

void Player::Draw()
{
    Novice::DrawBox(
        x_,
        600,
        50,
        50,
        0.0f,
        WHITE,
        kFillModeSolid
    );
}