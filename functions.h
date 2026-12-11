#pragma once
#include <iostream>

using namespace std;

template <typename T>
T myAbs(T value)
{
	return value < 0 ? -value : value;
}
