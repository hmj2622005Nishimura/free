#include<DxLib.h>

int APIENTRY WinMain(_In_ HINSTANCE hInstance, _In_opt_ HINSTANCE hPrevInstance, _In_ LPSTR lpCmdLine, _In_ int nCmdShow)
	{
	const int WIDTH = 960, HEIGHT = 640;
	SetWindowText("ヴァンサバライク");
	SetGraphMode(WIDTH, HEIGHT, 32);
	ChangeWindowMode(true);
	if (DxLib_Init() == 1)
	{
		return -1;
	}
	SetBackgroundColor(0, 0, 0);
	SetDrawScreen(DX_SCREEN_BACK);

	//初期化する
	Game game(WIDTH, HEIGHT);
		while (1)
		{
			ClearDrawScreen();



			ScreenFlip();
			WaitTimer(16);
			if (ProcessMessage() == -1)
			{
				break;
			}
			if (CheckHitKey(KEY_INPUT_ESCAPE) == 1)
			{
				break;
			}
		}
		DxLib_End();
		return 0;
	}