#include <iostream>
#include <iomanip>
#include <map>

using namespace std;


int main()
{
	map<string, int> studentsGrades;

	//by default the map sort the elements of this associative array as ascending order in alphabetical sense.
	
	studentsGrades["Abdurrezzak"] = 100;
	studentsGrades["Ali"] = 94;
	studentsGrades["Ahmet"] = 78;
	studentsGrades["Mert"] = 87;

	
    // Printing all map values
    cout << "\nPrinting all map values..\n\n";

    // Iterating over the map
    for (const auto& pair : studentsGrades) {
        cout << "Student: " << pair.first << ", Grade: " << pair.second << endl;
    }


    // Finding the grade for a specific student
    string studentName = "Abdurrezzak";
    if (studentsGrades.find(studentName) != studentsGrades.end()) {
        cout << studentName << "'s grade: " << studentsGrades[studentName] << endl;
    }
    else {
        cout << "Grade not found for " << studentName << endl;
    }

}


