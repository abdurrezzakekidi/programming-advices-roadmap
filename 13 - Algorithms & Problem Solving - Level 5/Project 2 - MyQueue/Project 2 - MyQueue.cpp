
#include <iostream>

#include "clsMyQueue.h"
using namespace std;

int main()
{
    clsMyQueue <int> MyQueue;

    MyQueue.push(10);
    MyQueue.push(20);
    MyQueue.push(30);
    MyQueue.push(40);
    MyQueue.push(50);

    cout << "Queue: \n";
    MyQueue.Print();

    cout << "\nQueue Size: " << MyQueue.size();
    cout << "\nQueue Front: " << MyQueue.front();
    cout << "\nQueue Back: " << MyQueue.back();
    cout << "\n";
    MyQueue.pop();
    cout << "Queue After pop: \n";
    MyQueue.Print();

    cout << "\nItem(2): " << MyQueue.GetItem(2);


    MyQueue.Reverse();
    cout << "\n\nMyQueue after reverse: ";
    MyQueue.Print();


    // #3 updateItem(index, val)
    MyQueue.UpdateItem(2, 911);  
    
    cout << "\nUpdate Item at index (2) to 911:\n";
    MyQueue.Print();
    



    // #4 insertAfter(index, val)
    MyQueue.InsertAfter(2, 420);
    
    cout << "\nInsert Item after index (2) , val = 420:\n";
     MyQueue.Print();
   

    // #5 insertAtFront(val)
    MyQueue.InsertAtFront(679);
    cout << "\nInsert 679 at front:\n";
    MyQueue.Print();

    // #6 insertAtBack(val)
    MyQueue.InsertAtBack(1337);
    cout << "\nInsert 1337 at back:\n";
    MyQueue.Print();

    // #7 clear
    MyQueue.Clear();
    cout << "\nAfter cleaning queue, Size = " << MyQueue.size() << endl;
    MyQueue.Print();

}


