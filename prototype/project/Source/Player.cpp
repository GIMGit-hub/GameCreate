#include"Player.h"


Player::Player()
{
	player = LoadGraph("data/Player/character_green_hit.png");
	x = 100;
	y = 100;
}

Player::~Player()
{

}

void Player::Update()
{

	//à⁄ìÆèàóù
	if (CheckHitKey(KEY_INPUT_W))
	{
		y -= 5.0f;
	}

	if (CheckHitKey(KEY_INPUT_S))
	{
		y += 5.0f;
	}

	if (CheckHitKey(KEY_INPUT_A))
	{
		x -= 5.0f;
	}

	if (CheckHitKey(KEY_INPUT_D))
	{
		x += 5.0f;
	}


}

void Player::Draw()
{
	DrawGraph(x, y, player, TRUE);
	//DrawRectGraph(x, y, 64, 0, 64, 64, player, 1);
}