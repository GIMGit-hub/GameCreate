#include"Enemy.h"

Enemy::Enemy()
{
	enemy = LoadGraph("data/Enemy/slime_block_walk_a.png");
	x = 800;
	y = 500;
}

Enemy::~Enemy()
{

}

void Enemy::Update()
{

}

void Enemy::Draw()
{
	DrawGraph(x, y, enemy, TRUE);
}