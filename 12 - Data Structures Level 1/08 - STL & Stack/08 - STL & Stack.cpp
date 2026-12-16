
// STL (Standard Template Library) is a library of container classes, algorithms, and iterators. 
// It provides many useful data structures and algorithms that can be used to solve common programming problems. 
// One of the most commonly used data structures in STL is the stack.

#include <iostream>
#include <stack>

using namespace std;

int main()
{
	// Create a stack of integers
	stack <int> stkNumbers;

	// Push elements onto the stack

	stkNumbers.push(10);
	stkNumbers.push(20);
	stkNumbers.push(30);
	stkNumbers.push(40);
	stkNumbers.push(50);


	cout << "Count = " << stkNumbers.size() << endl;

	cout << "Numbers are: " << endl;

	while (!stkNumbers.empty())
	{
		cout << stkNumbers.top() << endl;

		// Pop the top element from the stack
		stkNumbers.pop();

	}
	cout << "_______________________________\n";

	//stack container declaration
	stack <int> MyStack1;
	stack <int> MyStack2;

	// pushing elements into the stack1
	MyStack1.push(10);
	MyStack1.push(20);
	MyStack1.push(30);
	MyStack1.push(40);

	// pushing elements into the stack2

	MyStack2.push(50);
	MyStack2.push(60);
	MyStack2.push(70);
	MyStack2.push(80);

	//using swap() to swap the contents of stack1 and stack2

	MyStack1.swap(MyStack2);

	//printing the first stack after swapping
	cout << "Stack 1 after swapping: ";
	while (!MyStack1.empty())
	{
		cout << MyStack1.top() << " ";
		MyStack1.pop();
	}

	//printing the second stack after swapping
	cout << "\nStack 2 after swapping: " ;
	while (!MyStack2.empty())
	{
		cout << MyStack2.top() << " ";
		MyStack2.pop();
	}


	system("pause>0");
	return 0;
}


