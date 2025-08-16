#pragma once

#include <iostream>
#include <fstream>
#include <sstream>


template <typename T, typename F>
void iter(T *array, size_t length, F f)
{
	for (size_t i = 0; i < length; i++)
		f(array[i]);
}

template <typename U>
void print(U const &x)
{
    std::cout << x << std::endl;
}

template <typename U>
void increment(U &x)
{
    x += 1;
}