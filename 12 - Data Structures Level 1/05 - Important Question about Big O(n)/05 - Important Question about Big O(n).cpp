#include <iostream>

using namespace std;

short FindNumber1(int array[10], int number)
{
    int n = 10;
    int pos = -1;

    for (int i = 0; i < n; i++)
    {
        if (array[i] == number)
            pos = i;
    }

    return pos;
}

// FindNumber2 is more efficient than FindNumber1 because it returns the index of the first occurrence of the number in the array,
// while FindNumber1 continues to search through the entire array even after finding a match.
// This means that FindNumber2 can potentially exit early and save time, especially if the number is located near the beginning of the array.
short FindNumber2(int array[10], int number)
{
    int n = 10;

    for (int i = 0; i < n; i++)
    {
        if (array[i] == number)
            return i;
    }

    return -1;
}

int main()
{
    int array[10] = { 10, 20, 30, 40, 50, 60, 70, 80, 90, 100 };

    cout << FindNumber1(array, 30) << endl;
    cout << FindNumber2(array, 30) << endl;

    return 0;
}