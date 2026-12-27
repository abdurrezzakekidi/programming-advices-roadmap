
#include <iostream>
#include "clsMyQueueArr.h"

using namespace std;

int main()
{
    clsMyQueueArr <int> MyQueue;

    MyQueue.Push(10);
    MyQueue.Push(20);
    MyQueue.Push(30);
    MyQueue.Push(40);
    MyQueue.Push(50);

    cout << "\nQueue: \n";
    MyQueue.Print();

    cout << "\n Queue Size: " << MyQueue.Size();
    cout << "\n Queue Front: " << MyQueue.Front();
    cout << "\n Queue Back: " << MyQueue.Back();

    MyQueue.Pop();

    cout << "\n\n Queue after pop(): \n";
    MyQueue.Print();

    cout << "\n\n Item(2): " << MyQueue.GetItem(2);

    MyQueue.Reverse();
    cout << "\n\n Queue after Reverse(): \n";
    MyQueue.Print();

    MyQueue.updateItem(2, 600);
    cout << "\n\n Queue after Updating Item(2): to 600 \n";
    MyQueue.Print();

    MyQueue.InsertAfter(2, 800);
    cout << "\n\n Queue after inserting 800 after item(2): \n";
    MyQueue.Print();

    MyQueue.InsertAtFront(1000);
    cout << "\n\n Queue after inserting 1000 at front \n";
    MyQueue.Print();

    MyQueue.InsertAtBack(2000);
    cout << "\n\n Queue after inserting 2000 at back \n";
    MyQueue.Print();

    MyQueue.Clear();
    cout << "\n Queue After Clear():\n";
    MyQueue.Print();
    
}


