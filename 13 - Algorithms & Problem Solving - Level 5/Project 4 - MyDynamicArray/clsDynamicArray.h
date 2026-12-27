#pragma once
#include "D://MyCPP_Libs/clsUtil.h"
using namespace std;

template <class T>
class clsDynamicArray 
{
protected:
	int _Size = 0;
	T* _TempArray;

public:
	T* OriginalArray;

	
	clsDynamicArray(unsigned int Size = 0)
	{
		if (Size < 0)
			Size = 0;

		_Size = Size;

		OriginalArray = new T[_Size];
	}

	~clsDynamicArray()
	{
		delete[] OriginalArray;

	}

	bool SetItem(int index, T value)
	{
		if (index >= _Size || _Size < 0)
		{
			return false;

		}
		OriginalArray[index] = value;
		return true;
	}

	int Size()
	{
		return _Size;
	}

	bool IsEmpty()
	{
		return (_Size == 0 ? true : false);
	}

	void PrintList()
	{
		for (int i = 0; i <= _Size - 1; i++)
		{
			cout << OriginalArray[i] << " ";
		}
		cout << "\n";
	}

	void Resize(unsigned int New_size)
	{
		if (New_size < 0)
		{
			New_size = 0;
		};
		_TempArray = new T[New_size];

		// limit the original size to the new size if it  is less.
		if (New_size < _Size)
			_Size = New_size;

		// copy all data from original array until the size
		for (int i = 0; i < _Size; i++)
		{
			_TempArray[i] = OriginalArray[i];
		}
		_Size = New_size;

		delete[] OriginalArray;
		OriginalArray = _TempArray;
			

		

	}

	T GetItem(unsigned short index)
	{
		  return OriginalArray[index];
	}

	void Reverse()
	{
		_TempArray = new T[_Size];
		int counter = 0;

		for (int i = _Size - 1; i >= 0; i--)
		{
			_TempArray[counter] = OriginalArray[i];
			counter++;
		}

		delete[] OriginalArray;
		OriginalArray = _TempArray;
	}

	/*void Clear()
	{
		Resize(0);
	}*/

	void Clear()
	{
		_Size = 0;
		_TempArray = new T[0];
		delete[] OriginalArray;
		OriginalArray = _TempArray;
	}

	// # Extenstion 5
	bool DeleteItemAt(const short index)
	{

		if (index >= _Size || _Size < 0)
		{
			return false;
		}
		
		_Size--;

		_TempArray = new T[_Size];

		// copy all before index 
		for (int i = 0; i < index; i++)
		{
			_TempArray[i] = OriginalArray[i];
		}

		// copy all after index
		for (int i = index + 1; i < _Size + 1; i++)
		{
			_TempArray[i - 1] = OriginalArray[i];
		}
		delete[] OriginalArray;
		OriginalArray = _TempArray;
		return true;
	}

	// # Extension 6 to 7

	void DeleteFirstItem()
	{
		DeleteItemAt(0);
	}

	void DeleteLastItem()
	{
		DeleteItemAt(_Size - 1);
	}

	// # Extension 8 to 9
	int Find(T Value)
	{
		for (int i = 0; i < _Size; i++)
		{
			if (OriginalArray[i] == Value)
			{
				return i;
			}
		}

		return -1;
	}
			
	bool DeleteItem(T value)
	{
		int index = Find(value);
		if (index == -1)
			return false;

		else
			DeleteItemAt(index);
		    return true;
	}

	// Extension 10
	bool InsertAt(const int index, T value)
	{
		if (index < 0 || index > _Size)
			return false;

		_Size++;

		_TempArray = new T[_Size];

		// Copy all before index
		for (int i = 0; i < index; i++)
		{
			_TempArray[i] = OriginalArray[i];
		}

		// Insert new value
		_TempArray[index] = value;

		// Copy all after index
		for (int i = index; i < _Size - 1; i++)
		{
			_TempArray[i + 1] = OriginalArray[i];
		}

		delete[] OriginalArray;
		OriginalArray = _TempArray;

		return true;
	}

	// Extension 11
	bool InsertAtBeginning(T value)
	{
		return InsertAt(0, value);
	}

	// Extension 12
	bool InsertBefore(const int index, T value)
	{
		if (index < 0 || index >= _Size)
			return false;

		return InsertAt(index, value);
	}

	// Extension 13
	bool InsertAfter(const int index, T value)
	{
		if (index < 0 || index >= _Size)
			return false;

		return InsertAt(index + 1, value);
	}

	// Extension 14
	bool InsertAtEnd(T value)
	{
		return InsertAt(_Size, value);
	}
};
