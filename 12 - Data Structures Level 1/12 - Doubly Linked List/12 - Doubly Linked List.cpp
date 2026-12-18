#include <iostream>
using namespace std;

// Create a node
class Node
{
public:
    int value;
    Node* next;
    Node* prev;
};

void InsertAtBeginning(Node*& head, int value) {


    /*
        1-Create a new node with the desired value.
        2-Set the next pointer of the new node to the current head of the list.
        3-Set the previous pointer of the current head to the new node.
        4-Set the new node as the new head of the list.
    */

    Node* newNode = new Node();
    newNode->value = value;
    newNode->next = head;
    newNode->prev = NULL;

    if (head != NULL) {
        head->prev = newNode;
    }
    head = newNode;
}


Node* Find(Node* head, int value)
{
    while (head != NULL)
    {
        if (head->value == value)
            return head;

        head = head->next;
    }
    return NULL;
}

void InsertAfter(Node* current, int value)
{
    Node* new_node = new Node();
    new_node->value = value;
    new_node->next = current->next;
    new_node->prev = current;

    if (current->next != NULL)
    {
        current->next->prev = new_node;
    }
    current->next = new_node;
}

void InsertAtEnd(Node* head, int value) {

    /*
        1-Create a new node with the desired value.
        2-Traverse the list to find the last node.
        3-Set the next pointer of the last node to the new node.
        4-Set the previous pointer of the new node to the last node.
    */

    Node* newNode = new Node();
    newNode->value = value;
    newNode->next = NULL;
    if (head == NULL) {
        newNode->prev = NULL;
        head = newNode;
    }
    else {
        Node* current = head;
        while (current->next != NULL) {
            current = current->next;
        }
        current->next = newNode;
        newNode->prev = current;
    }
}

void DeleteNode(Node* head, Node*& NodeToDelete)
{
    if (head == NULL || NodeToDelete == NULL)
    {
        return;
    }
    if (head == NodeToDelete)
    {
        head = NodeToDelete->next;
    }
    if (NodeToDelete->next != NULL)
    {
        NodeToDelete->next->prev = NodeToDelete->prev;
    }
    if (NodeToDelete->prev != NULL)
    {
        NodeToDelete->prev->next = NodeToDelete->next;
    }
    delete NodeToDelete;
}

void DeleteFirstNode(Node*& head)
{
    if (head == NULL) {
        return;
    }
    Node* temp = head;
    head = head->next;
    if (head != NULL)
    {
        head->prev = NULL;
    }
    delete temp;

}

void DeleteLastNode(Node*& head)
{
    if (head == NULL)
    {
        return;
    }
    if (head->next == NULL)
    {
        delete head;
        head = NULL;
        return;
    }
    Node* current = head;
    //we need to find the  nide before last node.
    while (current->next->next != NULL)
    {
        current = current->next;
    }
    Node* temp = current->next;
    current->next = NULL;
    delete temp;
}

void PrintNodeDetails(Node* head)
{

    if (head->prev != NULL)
        cout << head->prev->value;
    else
        cout << "NULL";

    cout << " <--> " << head->value << " <--> ";

    if (head->next != NULL)
        cout << head->next->value << "\n";
    else
        cout << "NULL";

}

// Print the linked list
void PrintListDetails(Node* head)

{
    cout << "\n\n";
    while (head != NULL) {
        PrintNodeDetails(head);
        head = head->next;
    }
}


// Print the linked list
void PrintList(Node* head)

{
    cout << "NULL <--> ";
    while (head != NULL) {
        cout << head->value << " <--> ";
        head = head->next;
    }
    cout << "NULL";

}

int main()
{
    Node* head = NULL;

    InsertAtBeginning(head, 5);
    InsertAtBeginning(head, 4);
    InsertAtBeginning(head, 13);
    InsertAtBeginning(head, 2);
    InsertAtBeginning(head, 1);

    cout << "\nLinked List Contenet:\n";
    PrintList(head);
   // PrintListDetails(head);

    cout << "\n\n2) Find node:\n";

    Node* N1 = Find(head, 2);
    if (N1 != NULL)
        cout << "Node Found :-)\n";

    else
        cout << "\nNode Is not found :-(\n";


    Node* target = Find(head, 13);
    InsertAfter(target, 800);
    PrintList(head);
    PrintListDetails(head);



    cout << "\n\n4) Insert at the end:\n";
    
    InsertAtEnd(head, 82);
    InsertAtBeginning(head, 10);
    Node* N2 = Find(head, 800);
    DeleteNode(head, N2);
    PrintList(head);
    PrintListDetails(head);


    system("pause>0");

}