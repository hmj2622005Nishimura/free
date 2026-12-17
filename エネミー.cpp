#include"エネミー.h"

Enemy::Enemy()
{
	Init(0, 0, 0, 0, 0, 0);
}

Enemy::Enemy
(int x, int y, int vX, int vY,int r,int hp)
	:rad(r)
{
	posi.Set(x, y);
	velo.Set(vX, vY);
}

void Enemy::Init
(int x, int y, int vX, int vY, int r,int hp)
{
	posi.Set(x, y);
	velo.Set(vX, vY);
	rad = r;
}

void Enemy::Update()
{
	posi.x += velo.x;
	posi.y += velo.y;
}

void Enemy::SetVel(int x, int y)
{
	velo.Set(x, y);
}