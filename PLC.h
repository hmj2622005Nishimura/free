#pragma once
#include"Foundation.h"


class PLC
{
	Foundation posi;//場所の座標取得
	Foundation velo;//移動速度
	
	int rad;
	int hp;
	int level;
public:
	PLC();
	PLC
	(int x, int y,
		int Vx, int Vy, 
			int r, int hp, int Lv);

	Foundation GetPosi() { return posi; }
	Foundation GetVelo() { return velo; }
	int        GetRad()  { return rad ; }
	
	Init
	(int x, int y, 
		int Vx,int Vy, 
			int r,int hp, int Lv);
	void Update();//毎フレーム呼び出し
	void Draw();//描画

	void SetVel(int x, int y);
};
