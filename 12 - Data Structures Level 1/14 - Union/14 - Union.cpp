// 14 - Union.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;


int main()
{
    /*
     In C++, a union is a user-defined data type that allows you to use the same memory location for different types of data.
     Unlike structures, where each member has its own memory space, members of a union share the same memory space.
    */
    union MyUnion
    {
        int intValue;
        float floatValue;
        char charValue;
    };

    
        MyUnion myUnion;

        myUnion.intValue = 42;
        cout << "Integer value: " << myUnion.intValue;
        cout << ", Address in memory = " << &myUnion.intValue << endl;

        myUnion.floatValue = 3.14f;
        cout << "Float value: " << myUnion.floatValue;
        cout << ", Address in memory = " << &myUnion.floatValue << endl;

        myUnion.charValue = 'A';
        cout << "Char value: " << myUnion.charValue;
        printf(", Address in memory = %p\n", (void*)&myUnion.charValue);

        return 0;
    
}


