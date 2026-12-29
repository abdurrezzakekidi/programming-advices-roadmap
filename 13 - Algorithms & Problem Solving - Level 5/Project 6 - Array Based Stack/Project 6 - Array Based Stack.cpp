
#include <iostream>
#include "clsMyStackArr.h"

using namespace std;

int main()
{
    clsMyStackArr <int> MyStk;

    MyStk.Push(10);
    MyStk.Push(20);
    MyStk.Push(30);
    MyStk.Push(40);
    MyStk.Push(50);

    MyStk.Print();

    cout << "\n\n Stack after pop: \n";
    MyStk.Pop();
    MyStk.Print();

    cout << "\n Stack Size: " << MyStk.Size();
    cout << "\n Stack Top = " << MyStk.Top();
    cout << "\n Stack Bottom = " << MyStk.Bottom();

    cout << "\n\n Item(2) : " << MyStk.GetItem(2);

    //Extension #2
    MyStk.Reverse();
    cout << "\n\nStack after reverse() : \n";
    MyStk.Print();

    //Extension #3
    MyStk.updateItem(2, 600);
    cout << "\n\nStack after updating Item(2) to 600 : \n";
    MyStk.Print();

    //Extension #4
    MyStk.InsertAfter(2, 800);
    cout << "\n\nStack after Inserting 800 after Item(2) : \n";
    MyStk.Print();


    //Extension #5
    MyStk.InsertAtFront(1000);
    cout << "\n\nStack after Inserting 1000 at top: \n";
    MyStk.Print();

    //Extension #6
    MyStk.InsertAtBack(2000);
    cout << "\n\nStack after Inserting 2000 at bottom: \n";
    MyStk.Print();

    //Extension #7
    MyStk.Clear();
    cout << "\n\nStack after Clear(): \n";
    MyStk.Print();
    
}



