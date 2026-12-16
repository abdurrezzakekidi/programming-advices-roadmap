#include <iostream>
using namespace std;


/*
    Algorithm #4 - O(log n) [Logarithmic Time]

    Assuming each step takes the same time to execute:

    1. Declaring the count variable and assigning 0.
    2. Checking the while loop condition (number > 1).
    3. Dividing the number by 2.
    4. Incrementing the count variable by 1.

    The loop divides the number by 2 in each iteration.

    Examples:
    - Number 16: takes 4 steps (log2(16) = 4)
    - Number 32: takes 5 steps (log2(32) = 5)
    - Number 64: takes 6 steps (log2(64) = 6)
    - Number 128: takes 7 steps (log2(128) = 7)
    - Number 256: takes 8 steps (log2(256) = 8)
    - Number 512: takes 9 steps (log2(512) = 9)
    - Number 1024: takes 10 steps (log2(1024) = 10)

    As the input size increases, the number of iterations
    increases very slowly.

    Big O = O(log n) [Logarithmic Time]
*/


int count_divisions(int number) {
    // Count how many times we can divide a number by 2
    int count = 0;

    while (number > 1) {
        number = number / 2;  // Integer division
        count++;
        cout << "Step " << count << ": " << number << endl;
    }

    return count;
}

int main() {
    cout << "Dividing 64 by 2 repeatedly:" << endl;
    int steps = count_divisions(64);
    cout << "Total steps: " << steps << endl;

    cout << "\nDividing 128 by 2 repeatedly:" << endl;
    steps = count_divisions(128);
    cout << "Total steps: " << steps << endl;

    return 0;
}

