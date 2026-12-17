#include<DxLib.h>
#include"PLC.h"

PLC::PLC()
{
	Init(0, 0, 0, 0, 0, 0, 0);
}

PLC::PLC(int x, int y,
			int Vx, int Vy,
				int r, int hp)
{
	posi.Set(x, y);
	velo.Set(Vx, Vy);
	rad = r;
	hp = hp;
	level = Lv;
}

void PLC::Update()
{
	if(CheckHitKey(KEY_INPUT_W))
	{
		posi.y += velo.y;
		//W‚ğ‰Ÿ‚·‚Æã‚ÉˆÚ“®
	}
	if(CheckHitKey(KEY_INPUT_S))
	{
		posi.y -= velo.y;
		//S‚ğ‰Ÿ‚·‚Æã‚ÉˆÚ“®
	}
	if(CheckHitKey(KEY_INPUT_A))
	{
		posi.x -= velo.x;
		//A‚ğ‰Ÿ‚·‚Æã‚ÉˆÚ“®
	}
	if(CheckHitKey(KEY_INPUT_D))
	{
		posi.x += velo.x;
		//D‚ğ‰Ÿ‚·‚Æã‚ÉˆÚ“®
	}
}
void PLC::Draw()
{

}

void PLC::SetVel(int x, int y)
{
	velo.Set(x, y);
}