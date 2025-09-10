#include <iostream>
#include <string>
using namespace std;

// Define a structure
struct  create_student {
	int id;
	string name;
	char grade;
};


// Function to display student information
void displayStudent(create_student s) {
	cout << "ID: " << s.id << ", Name: " << s.name << ", grade: " << s.grade << endl;
}

int main() {
	create_student;

	// Input student details
	cout << "Enter student id: ";
	cin >> a.id;
	cout << "Enter student name: ";
	cin >> a.name;
	cout << "Enter student grade: ";
	cin >> a.grade;

	//ptr = &a;

	// Display student details using pointer
	//cout << "ID: " << ptr->id << ", Name: " << ptr->name << ", grade: " << ptr->grade << endl;


	return 0;
}
