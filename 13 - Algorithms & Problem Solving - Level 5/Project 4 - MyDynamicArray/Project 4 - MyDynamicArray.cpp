
#include <iostream>
#include "clsDynamicArray.h";

using namespace std;
int main()
{
    clsDynamicArray <int> MyDynamicArray(5);

    MyDynamicArray.SetItem(0, 10);
    MyDynamicArray.SetItem(1, 20);
    MyDynamicArray.SetItem(2, 30);
    MyDynamicArray.SetItem(3, 40);
    MyDynamicArray.SetItem(4, 50);


    cout << "\n Is Empty? " << MyDynamicArray.IsEmpty();
    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
    cout << "\nArray Items: \n";

    MyDynamicArray.PrintList();

    MyDynamicArray.Resize(3);
    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
    cout << "\nArray Items after resize to 3 :\n";
    MyDynamicArray.PrintList();

    MyDynamicArray.Resize(6);
    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
    cout << "\nArray Items after resize to 6 :\n";
    MyDynamicArray.PrintList();
    cout << "------------------------------\n\n";
    MyDynamicArray.Reverse();
    cout << "\nArray Items after Reverse:\n";
    MyDynamicArray.PrintList();


    cout << "Item(2): " << MyDynamicArray.GetItem(2);


    MyDynamicArray.Clear();
    cout << "\nArray Items after Clear :\n";
    MyDynamicArray.PrintList();
}


