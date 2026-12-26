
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

    MyDynamicArray.InsertAt(2, 82);
    cout << "\n\nArray after insert 82 at index 2:";
    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
    MyDynamicArray.PrintList();


    MyDynamicArray.InsertAtBeginning(120);
    cout << "\n\nArray after insert 120 at Beginning:";
    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
    MyDynamicArray.PrintList();

    cout << "\n__________________________________________\n";
    MyDynamicArray.InsertBefore(2,500);
    cout << "\n\nArray after insert 500 before index: 2";
    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
    MyDynamicArray.PrintList();

    cout << "\n__________________________________________\n";
    MyDynamicArray.InsertAfter(2, 750);
    cout << "\n\nArray after insert 750 after index: 2";
    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
    MyDynamicArray.PrintList();

    cout << "\n__________________________________________\n";
    MyDynamicArray.InsertAtEnd(800);
    cout << "\n\nArray after insert 800 at End:";
    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
    MyDynamicArray.PrintList();

    cout << "\n__________________________________________\n";
    int index = MyDynamicArray.Find(30);

    if (index == -1)
        cout << "\nItem was not Found -(\n ";
    else
        cout << "\n 30 is found at index: " << index;

    cout << "\n__________________________________________\n";
    MyDynamicArray.DeleteItem(30);
    cout << "\nArray Items after deleting 30:\n";
    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
    MyDynamicArray.PrintList(); 


    /*MyDynamicArray.DeleteFirstItem();
    cout << "\nArray Items after deleting FirstItem:\n";
    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
    MyDynamicArray.PrintList();
    cout << "\n__________________________________________\n";

    MyDynamicArray.DeleteLastItem();
    cout << "\nArray Items after deleting LastItem:\n";
    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
    MyDynamicArray.PrintList();



    cout << "\n__________________________________________\n";
    MyDynamicArray.DeleteItemAt(2);
    cout << "\nArray Items after deleting item(2):\n";
    cout << "\nArray Size: " << MyDynamicArray.Size() << "\n";
    MyDynamicArray.PrintList();*/

   /* MyDynamicArray.Resize(3);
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
    MyDynamicArray.PrintList();*/
}


