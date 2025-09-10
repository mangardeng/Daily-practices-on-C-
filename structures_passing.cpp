#include <iostream>
#include <string>
using namespace std;

// Define a structure
struct Student {
	int id;
	string name;
	char grade;
};

Student create_student(int id, string name, char grade) {
	Student s;
	s.id = id;
	s.name = name;
	s.grade = grade;
	return s;
}

// Function to display student information
void displayStudent(Student s) {
	cout << "ID: " << s.id << ", Name: " << s.name << ", grade: " << s.grade << endl;
}

int main() {
	// Declare a pointer to Student structure
	Student* ptr, st;

	// Create a Student instance
	Student a = create_student(123, "magai", 'B');
	displayStudent(a);

	// Input student details
	/*cout << "Enter student id: ";
	cin >> a.id;
	cout << "Enter student name: ";
	cin >> a.name;
	cout << "Enter student grade: ";
	cin >> a.grade;*/

	//ptr = &a;

	// Display student details using pointer
	//cout << "ID: " << ptr->id << ", Name: " << ptr->name << ", grade: " << ptr->grade << endl;


	return 0;
}
