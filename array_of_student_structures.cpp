#include <iostream>
#include <string>
#include <iomanip>  // for setw
using namespace std;

struct Student
{
    string name;
    int index;
    char gender;
    int age;
    char grade;
};

const int SIZE = 2;

int main()
{
    Student student_list[SIZE];

    for (int i = 0; i < SIZE; i++)
    {
        cout << "Student Information " << i + 1 << endl;

        cout << "Enter the student name: ";
        cin >> student_list[i].name; // use getline if you want full names

        cout << "Enter the gender of student (M/F): ";
        cin >> student_list[i].gender;

        cout << "Enter the age: ";
        cin >> student_list[i].age;

        cout << "Enter the index_number of the student: ";
        cin >> student_list[i].index;

        cout << "Enter the grade of the student: ";
        cin >> student_list[i].grade;
    }

    // Table header
    cout << "\n\n"
        << left << setw(10) << "Index"
        << setw(15) << "Name"
        << setw(10) << "Gender"
        << setw(10) << "Age"
        << setw(10) << "Grade" << endl;

    cout << string(55, '-') << endl;

    // Display each student
    for (int i = 0; i < SIZE; i++)
    {
        cout << left << setw(10) << student_list[i].index
            << setw(15) << student_list[i].name
            << setw(10) << student_list[i].gender
            << setw(10) << student_list[i].age
            << setw(10) << student_list[i].grade << endl;
    }
}
