// 06 - Array Data Structure.cpp : This file contains the 'main' function. Program execution begins and ends there.


#include <iostream>
#include "D://MyCPP_Libs/clsUtil.h"

using namespace std;


short FindNumber(int arr[5], int number)
{
    int n = 5;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] = number)
            return i;

    }
    return -1;

}

int main()
{
    int array[5] = { 10,20, 30,40, 50 };
    cout << array[4] << endl;  // direcet access, O(1)
    array[1] = 18;
    cout << FindNumber(array, 30) << endl; // Traversing all array elements, worst case O(n)

    clsUtil::PrintArray(array, 5); // printing all array elements using loop, O(n)

    return 0;

}


