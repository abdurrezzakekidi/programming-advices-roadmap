//ProgrammingAdvices.com
//Mohammed Abu-Hadhoud

#include <iostream>
#include "clsDblLinkedList.h"

using namespace std;


int main()
{

    clsDblLinkedList <int> MydblLinkedList;

    MydblLinkedList.InsertAtBeginning(5);
    MydblLinkedList.InsertAtBeginning(4);
    MydblLinkedList.InsertAtBeginning(3);
    MydblLinkedList.InsertAtBeginning(2);
    MydblLinkedList.InsertAtBeginning(1);

    cout << "\nLinked List Contenet:\n";
    MydblLinkedList.PrintList();


    clsDblLinkedList <int> ::Node* N;

    N = MydblLinkedList.GetNodeByIndex(1);

    cout << "\nNode Value is: " << N->value;

    //cout << "\nItem(2) Value is: " << MydblLinkedList.GetItem(2);
    //MydblLinkedList.UpdateItem(2, 500);
    //cout << "\nAfter Updating Item(2):  " << "\n";
    MydblLinkedList.InsertAfter(4, 320);
    cout << "\n After Insert: " << "\n";
    MydblLinkedList.PrintList();

    /*cout << "\nLinked List Contenet:\n";
    MydblLinkedList.PrintList();
    MydblLinkedList.Reverse();
    cout << "Reversed List\n";
    MydblLinkedList.PrintList();

    cout << "\nNumber of items in the linked list = " << MydblLinkedList.Size();

    cout << "\nExecuting .Clear()";
    MydblLinkedList.Clear();
    cout << "\nNumber of items in the linked list = " << MydblLinkedList.Size();*/


    system("pause>0");

}