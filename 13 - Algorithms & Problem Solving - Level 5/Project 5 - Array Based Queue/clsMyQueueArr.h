#pragma once
#include "../Project 4 - MyDynamicArray/clsDynamicArray.h"

template <class T>
class clsMyQueueArr
{
protected:
	clsDynamicArray <T> _MyArr;

public:

	void Push(const T value)
	{
		_MyArr.InsertAtEnd(value);
	}

	void Pop()
	{
		_MyArr.DeleteFirstItem();
	}

	void Print()
	{
		_MyArr.PrintList();
	}

	int Size()
	{
		return _MyArr.Size();
	}

	bool IsEmpty()
	{
		return _MyArr.IsEmpty();
	}

	T Front()
	{
		return _MyArr.GetItem(0);
	}

	T Back()
	{
		return _MyArr.GetItem(_MyArr.Size() - 1);
	}

	T GetItem(const int index)
	{
		return _MyArr.GetItem(index);
	}

	void Reverse()
	{
		_MyArr.Reverse();
	}

	bool updateItem(const short index, const T value)
	{
		return _MyArr.SetItem(index, value);
	}

	bool InsertAfter(const short index, const T value)
	{
		return _MyArr.InsertAfter(index, value);
	}

	bool InsertAtFront(const T value)
	{
		return _MyArr.InsertAtBeginning(value);
	}

	bool InsertAtBack(const T value)
	{
		return _MyArr.InsertAtEnd(value);
	}
	void Clear()
	{
		_MyArr.Clear();
	}

};
