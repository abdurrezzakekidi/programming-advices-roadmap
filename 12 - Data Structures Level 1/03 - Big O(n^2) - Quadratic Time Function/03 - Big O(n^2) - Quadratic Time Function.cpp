#include <iostream>

using namespace std;

/*
    Algorithm #3 - O(n^2) [Quadratic Time]

    Assuming each step takes the same time to execute, and n = 5;

    1. Declaring the sum variable and assigning 0.
    2. Initializing the outer loop variable (i = 1).
    3. Checking the outer loop condition (i <= n).
    4. Incrementing the outer loop variable (i++).

    (4 steps outside loop 2)

    Inside the inner loop:

    1. Initializing the inner loop variable (j = 1).
    2. Checking the inner loop condition (j <= n).
    3. Multiplying i * j.
    4. Adding the result to sum (sum = sum + (i * j)).
    5. Incrementing the inner loop variable (j++).

    (5 steps inside loop 2)

    The inner loop runs n times for each iteration of the outer loop.

    Total operations:
    T(n) = 4 + n * (3 + 5n)
    T(n) = 4 + 3n + 5n^2

    Remove the constants and factors:

    Big O = O(n^2) [Quadratic Time]
*/

int MultiplicationSum(short n)
{
    int sum = 0;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            sum += i * j;
        }
    }

    return sum;
}

int main()
{
	cout << "Multiplication Sum of 5: " << MultiplicationSum(5) << endl;
}


