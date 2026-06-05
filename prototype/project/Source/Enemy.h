#pragma once
#include"../Library/GameObject.h"

class Enemy : public GameObject
{
public:
	Enemy();
	~Enemy();
	void Update();
	void Draw();

private:

	int enemy;
	float x, y;

};

