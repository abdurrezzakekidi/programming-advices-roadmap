#pragma once
#include "../Project 2 - MyQueue/clsMyQueue.h"

template <class T>
class clsMyStack : public clsMyQueue<T>
{
public:
	// override the Push Function
	void Push(const T& value)
	{
		clsMyQueue<T>::InsertAtFront(value);
	}

	T Top()
	{
		return clsMyQueue<T>::front();
	}

	T Bottom()
	{
		return clsMyQueue<T>::back();
	}
};