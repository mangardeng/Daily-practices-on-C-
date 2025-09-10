#include "student.h"
#include <iostream>
using namespace std;

// Default constructor
Student::Student() {
    name = "";
    roll_number = "";
    gender = ' ';
    for (int i = 0; i < 5; i++) marks[i] = 0;
}

void Student::setname(string n) { name = n; }
string Student::getname() { return name; }

void Student::setroll_number(string r) { roll_number = r; }
string Student::getroll_number() { return roll_number; }

void Student::setgender(char g) { gender = g; }
char Student::getgender() { return gender; }

void Student::setmarks(int m[5]) {
    for (int i = 0; i < 5; i++) marks[i] = m[i];
}

int Student::gettotal() {
    int total = 0;
    for (int i = 0; i < 5; i++) total += marks[i];
    return total;
}

float Student::average() {
    return (float)gettotal() / 5;
}

string Student::getGrade() {
    float avg = average();
    if (avg >= 90) return "A+";
    else if (avg >= 80) return "A";
    else if (avg >= 70) return "B+";
    else if (avg >= 60) return "B";
    else if (avg >= 50) return "C+";
    else if (avg >= 45) return "C";
    else if (avg >= 40) return "D";
    else return "F";
}

void Student::display() {
    cout << "\n===== STUDENT DETAILS =====\n";
    cout << "Name       : " << getname() << "\n";
    cout << "Roll No    : " << getroll_number() << "\n";
    cout << "Gender     : " << getgender() << "\n";
    cout << "Total Marks: " << gettotal() << "\n";
    cout << "Average    : " << average() << "\n";
    cout << "Grade      : " << getGrade() << "\n";
    cout << "===========================\n";
}
