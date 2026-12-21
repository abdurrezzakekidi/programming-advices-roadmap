#pragma once

#include <iostream>
#include "..//Project 1 - Doubly Linked List/clsDblLinkedList.h"
using namespace std;


template <class T>
class clsMyQueue
{
protected:
	clsDblLinkedList <T> _MyList;

public:

	void push(const int& value)
	{
		_MyList.InsertAtEnd(value);
	}

	void pop()
	{
		_MyList.DeleteFirstNode();
	}

	void Print()
	{
		_MyList.PrintList();
	}
	
	unsigned short size()
	{
		return _MyList.Size();
	}

	T front()
	{
		return _MyList.GetItem(0);
	}

	T back()
	{
		return _MyList.GetItem(size() - 1);
	}

	T GetItem(const short& Index)
	{
		return _MyList.GetItem(Index);
	}

	void Reverse()
	{
		_MyList.Reverse();
	}

	void UpdateItem(const short index, const T value)
	{
		 _MyList.UpdateItem(index, value);
	}

	void InsertAfter(const short index, const T value)
	{
		 _MyList.InsertAfter(index, value);
	}

	void InsertAtFront(const T value)
	{
		_MyList.InsertAtBeginning(value);
	}

	void InsertAtBack(const T value)
	{
		_MyList.InsertAtEnd(value);
	}

	void Clear()
	{
		_MyList.Clear();
	}
};