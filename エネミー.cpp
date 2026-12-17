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

void Enemy::Update(PLC player)
{
	if (player.GetPosi().x > posi.x)
	{
		posi.x += velo.x;
	}
	if (player.GetPosi().x < posi.x)
	{
		posi.x -= velo.x;
	}
	if (player.GetPosi().y > posi.y)
	{
		posi.y += velo.y;
	}
	if (player.GetPosi().y > posi.y)
	{
		posi.y -= velo.y;
	}
}

void Enemy::Draw()
{

}

void Enemy::SetVel(int x, int y)
{
	velo.Set(x, y);
}