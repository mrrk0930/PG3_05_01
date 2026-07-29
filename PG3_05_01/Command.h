#pragma once

//===== プレイヤー =====
class Player;

//===== コマンドインターフェース =====
class ICommand
{
public:

	virtual ~ICommand();

	virtual void Execute(Player& player) = 0;
};

//===== 右移動 =====
class MoveRightCommand : public ICommand
{
public:

	void Execute(Player& player) override;
};

//===== 左移動 =====
class MoveLeftCommand : public ICommand
{
public:

	void Execute(Player& player) override;
};