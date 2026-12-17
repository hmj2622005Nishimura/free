#pragma once
#include"Foundation.h"
#include"PLC.h"

class Enemy
{
	Foundation posi;//場所の座標取得
	Foundation velo;//移動速度
	int rad;
	int hp;
public:
	Enemy();
	Enemy
	(int x, int y, int vX, int vY,int r,int hp);

	Foundation GetPosi() { return posi; }
	Foundation GetVelo() { return velo; }
	int        GetRad () { return rad ; }

	void Init
	(int x, int y,
		int vX, int vY, int r,int hp);
	void Update(PLC player);//毎フレーム呼び出し
	void Draw();//描画

	void SetVel(int x, int y);
};