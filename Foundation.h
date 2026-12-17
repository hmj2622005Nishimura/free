#pragma once

class Foundation
{
public:
	int x;
	int y;

	Foundation();
	Foundation(int x, int y);

	void Set(int x, int y);
};

inline Foundation::Foundation()
{
	Set(0, 0);
}

inline Foundation::Foundation(int x, int y)
{
	Set(x, y);
}

inline void Foundation::Set(int x, int y)
{
	this->x = x;
	this->y = y;
}