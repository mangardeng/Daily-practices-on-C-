#include<iostream>
#include<string>
using namespace std;

struct student
{
	string name; 
	char gender;
	int age;
	string index_number;
	
};
int main()
{
	student a;
	student b;

	a.name = "Betty";
	a.gender = 'F';
	a.age = 18;
	a.index_number = "DCA_19";

	// print the details of student a
	cout << "\nstudent name: " << a.name << endl;

	cout << "\nstudent gender: " << a.gender << endl;

	cout << "\nstudent age: " << a.age << endl;

	cout << "\nStudent index number: " << a.index_number << endl;

	// take input for student b
	cout << "\nEnter the student name: ";
	cin >> b.name ;
	
	cout << " Enter the gender of student: ";
	cin >> b.gender ;

	cout << " Enter the age: ";
	cin >> b.age ;

	cout << "Enter the index_number of the student: ";
	cin >> b.index_number ;

	// print the details of student b
	cout << "\nstudent name: "<<b.name << endl;

	cout << "\nstudent gender: "<< b.gender << endl;

	cout <<"\nstudent age: " << b.age << endl;

	cout << "\nStudent index number: "<< b.index_number << endl;

	return 0;

};