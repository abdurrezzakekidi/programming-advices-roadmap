// 01 - Big O(1) - Constant Time Function.cpp :

#include <iostream>
using namespace std;


// Algorithm #1 ... 4[Steps] * O(1) = O(1) [Constant Time]
char GetLastCharacter(const std::string& str)
{
    return str[str.length() - 1];
}


// Algorithm #2 - O(n) [Input size effects result becuase of looping]
char GetLastCharacter2(const std::string& str)
{
	int length = str.length() - 1 ;

    for(int i = 0; i <= length; i++)
    {
        if(i == length)
        {
            return str[i];
        }
	}
}

int main()
{
	cout << GetLastCharacter("Abdurrezzak Ekidi") << endl; 
	cout << GetLastCharacter2("Abdurrezzak Ekidi") << endl;
}


