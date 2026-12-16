#include <iostream>
using namespace std;
/*
  Algorithm #1 ... 4[Steps] * O(1) = O(1) [Constant Time]

  Algorithm #2 - O(n) [Input size affects the result because of looping]

    Assuming each step takes the same time to execute, and n = 6;

    1. Getting the length of the string
    2. Subtracting 1 to get the last index
    3. Defining and assigning the last index to length variable
    4. Defining i = 0

    (4 steps outside the for loop)

    1. Checking loop condition (i <= length)
    2. Incrementing i by 1 (i++)
    3. Checking if i == length
    4. Passing index i to the string
    5. Getting the character at index i
    6. Returning the character

    (3n + 3 steps inside the loop)

    Big O = 3n + 7
    Remove the constants and factors:
    Big O = O(n) [Linear Time]
*/




char GetLastCharacter(const string& str)
{
	int length = str.length() - 1;

	for(int i = 0; i <= length; i++)
	{
		if(i == length)
		{
			return str[i];
		}
	}
}

int main()
{

    
}


