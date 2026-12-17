#pragma once
#include"Foundation.h"

class Field
{
	const int WIDTH = 960, HEIGHT = 640;

	Foundation size;

public:
	Foundation GetSize() { return size; };

	void Init(int WIDTH, int HEIGHT);
};