// 11 - Singly Linked List.cpp : This file contains the 'main' function. Program execution begins and ends there.


#include <iostream>

using namespace std;

class Node
{
public:

    int value;
    Node* next;
};

void InsertAtBeginning(Node*& head, int Value)
{
    // Allocate memory to a node
    Node* new_node = new Node();

    // insert the data
    new_node->value = Value;
    new_node->next = head;

    // Move head to new node
    head = new_node;

}

Node* Find(Node* head, int Value)
{
    while (head != NULL)
    {
        if (head->value == Value)
            return head;

        head = head->next;
    }
    return NULL;
}

//insert a node after a node
void InsertAfter(Node* prev_node, int Value)
{
    if (prev_node == NULL)
    {
        cout << "the given previous node cannot be NULL";
        return;
    }

    Node* new_node = new Node();
    new_node->value = Value;
    new_node->next = prev_node->next;
    prev_node->next = new_node;
}

void InsertAtEnd(Node* &head, int value)
{
    Node* new_node = new Node();
    
    new_node->value = value;
    new_node->next = NULL;

    if (head == NULL)
    {
        head = new_node;
        return;
    }

    Node* LastNode = head;
    while (LastNode->next != NULL)
    {
        LastNode = LastNode->next;
    }
    LastNode->next = new_node;
    return;

}

void DeleteNode(Node*& head, int Value)
{
    Node* Current = head, * prev = head;

    if (head == NULL)
    {
        return;
    }
    if (Current->value == Value)
    {
        head = Current->next;
        delete Current; // free from memory
        return;
    }

    //Find the key to be deleted
    while (Current != NULL && Current->value != Value)
    {
        prev = Current;
        Current = Current->next;
    }
    // If the value is not present
    if (Current == NULL)
        return;

    //Remove the node
    prev->next = Current->next;
    delete Current; // free from memory

}

void DeleteFirstNode(Node*& head)
{
    Node* Current = head;

    if (head == NULL)
    {
        return;
    }
    head = Current->next;
    delete Current; // free from memory
    return;
}

void DeleteLastNode(Node*& head)
{
    Node* Current = head, * Prev = head;

    if (head == NULL)
    {
        return;
    }
    if (Current->next == NULL)
    {
        head = NULL;
        delete Current; // free from memory
        return;      
    }

    //Find the key to be deleted 
    while (Current != NULL && Current->next != NULL)
    {
        Prev = Current;
        Current = Current->next;
    }

    // Remove the node 
    Prev->next = NULL;
    delete Current; // free from memory
}
// print the  linked list 
void PrintLinkedList(Node * head)
{
    while (head != NULL)
    {
        cout << head->value << " ";
        head = head->next;

    }
}


int main()
{


    Node* head;

    Node* Node1 = NULL;
    Node* Node2 = NULL;
    Node* Node3 = NULL;

    // allocate 3 nodes in the heap
    Node1 = new Node();
    Node2 = new Node();
    Node3 = new Node();

    // Assign value values
    Node1->value = 1;
    Node2->value = 2;
    Node3->value = 3;

    // Connect Nodes
    Node1->next = Node2;
    Node2->next = Node3;
    Node3->next = NULL;

    //print the linked list value 

    head = Node1;

    while (head != NULL)
    {
        cout << head->value << endl;
        head = head->next;
    }

    cout << "NULL" << endl;

    cout << "\n\n------------------ OPERATIONS ------------------\n" << endl;
    cout << "1) Insert at beggining:\n";

    Node* head1 = NULL;

    InsertAtBeginning(head1, 1);
    InsertAtBeginning(head1, 2);
    InsertAtBeginning(head1, 3);
    InsertAtBeginning(head1, 4);
    InsertAtBeginning(head1, 5);

    PrintLinkedList(head1);

    cout << "\n\n2) Find node:\n";

    Node* N1 = Find(head1, 2);
    if (N1 != NULL)
        cout << "Node Found :-)\n";

    else
        cout << "\nNode Is not found :-(\n";


    cout << "\n3) Insert after:\n";

    InsertAfter(N1, 500);
    PrintLinkedList(head1);

    cout << "\n\n4) Insert at the end:\n";
    Node* head2 = NULL;

    InsertAtEnd(head2, 1);
    InsertAtEnd(head2, 2);
    InsertAtEnd(head2, 3);
    InsertAtBeginning(head2, 0);
    InsertAtEnd(head2, 13);

    PrintLinkedList(head2);

    cout << "\n\n5) Delete Node:\n";
    cout << "\nBEFORE: \n";
    PrintLinkedList(head2);

    DeleteNode(head2, 3);
    cout << "\nAFTER: \n";
    PrintLinkedList(head2);

    cout << "\n\n6) Delete first node:\n";
    DeleteFirstNode(head2);
    PrintLinkedList(head2);

    cout << "\n\n6) Delete last node:\n";
    PrintLinkedList(head1);
    DeleteLastNode(head1);
    cout << endl;
    PrintLinkedList(head1);
    system("pause>0");
    return 0;

    
}


