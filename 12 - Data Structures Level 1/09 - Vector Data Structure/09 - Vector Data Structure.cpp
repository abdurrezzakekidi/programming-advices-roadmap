
#include <iostream>
#include <vector>
#include <stack>


using namespace std;


int main()
{
	//create a vector and a stack of integers

	vector <int> vec;
	stack <int> stk;

	// add elements
	for (int i = 1; i <= 5; ++i)
	{
		vec.push_back(i);
		stk.push(i);
	}

	cout << "Vector  Contents: ";
	//Access elements by index and iterate
	for (size_t i = 0; i < vec.size(); ++i)
	{
		cout << vec[i] << " ";
	}
	cout << endl;

	cout << "Stack Contents: ";
	//Access stack elements by popping (no indexing)
	stack <int> temp = stk; //copy to print without modifying 

	while (!temp.empty())
	{
		cout << temp.top() << " ";
		temp.pop();

	}
	cout << endl;

	// Access the last element(top)
	cout << "Vector last element (back): " << vec.back() << endl;
	cout << "Stack last element (top): " << stk.top() << endl;

	//Remove last element 
	 vec.pop_back();
	 stk.pop();

	 cout << "After pop_back/pop:\n";

	 cout << "Vector Contents: ";
	 for (int v : vec)
	 {
		 cout << v << " ";

	 }
	 cout << endl;

	 cout << "Stack contents (top to bottom): ";
	 temp = stk;
	 while (!temp.empty()) {
		 cout << temp.top() << " ";
		 temp.pop();
	 }
	 cout << "\n";

	 //Trying to acess vector elements by index after pop_back
	 cout << "Access vector elements at index 1: " << vec[1] << endl;

	 //Cannot access  stack elements by index......


    
}

