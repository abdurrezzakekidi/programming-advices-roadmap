#include <iostream>

using namespace std;


int main()
{
    
    int Matrix[5][3] =
    {
        {4, 12, -5,},
        {10, 0, -7},
        {9, -3, 12},
        {11, -1, 6},
        {8, 14, -2}
    };

    cout << Matrix[0][1] << endl; // accessing element O(1)

    Matrix[2][1] = 110; // updating element O(1)

    //traversing access to matrix elements n rows, m columns O(n x m)
    for (short i = 0; i < 5; i++)
    {
        for (short j = 0; j < 3; j++)
            cout << Matrix[i][j] << " ";

        cout << endl;
    }
    return 0;

}


