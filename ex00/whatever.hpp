#pragma once

#include <iostream>
#include <fstream>
#include <sstream>
#include <cstdlib>

template <typename S>
void swap(S &a, S &b)
{
	S tmp = a;
	a = b;
	b = tmp;
}

template <typename M>
M min(M a, M b)
{
	if (a < b)
		return a;
	return b;
}

template <typename X>
X max(X a, X b)
{
	if (a > b)
		return a;
	return b;
}
