
#include <iostream>
#include "myStudent.h"

Student::Student()
{
    name = "NA";
    roll_number = "00000";
    grade = "NA";
    gender = 'M';
    marks = new int(SIZE * sizeof(int));
    initMarks();


    std::cout << "Creating an object using default constructor: " << name << "\n";
}

Student::Student(std::string s_name, std::string s_roll_no, char s_gender)
{
    name = s_name;
    roll_number = s_roll_no;
    gender = s_gender;
    grade = "NA";

    // allocate memory for array
    marks = new int[SIZE];

    // fill marks array with default value of 0
    initMarks();
    std::cout << "Creating Object usingParameterized Constructor: " << name << "\n";
}

Student::~Student() {

    // deallocate memory
    delete[] marks;
    std::cout << "Destroying the object using Destructor: " << name << "\n";
}

void Student::setName(std::string n)
{
    name = n;
}

void Student::setMarks(int* arr) {
    for (size_t i = 0; i < SIZE; i++) {
        marks[i] = arr[i];
    }
}

void Student::setRollNumber(std::string rn)
{
    roll_number = rn;
}

void Student::setGrade(std::string g)
{
    grade = g;
}

void Student::setGender(char g) {
    gender = g;
}


std::string Student::getName()
{
    return name;
}

std::string Student::getRollNumber()
{
    return roll_number;
}

std::string Student::getGrade()
{
    return grade;
}

char Student::getGender() {
    return gender;
}

float Student::average()
{
    float avg = (float)totalMarks() / SIZE;



    return avg;
}

int Student::totalMarks()
{
    int sum = 0;
    for (size_t i = 0; i < SIZE; i++)
    {
        sum += marks[i];
    }
    return sum;
}

void Student::display()
{
    std::cout << "\n\n======== STUDENT DETAILS ==========\n";
    std::cout << "Name\t\t: " << getName() << "\n";
    std::cout << "RollNo\t\t: " << getRollNumber() << "\n";
    std::cout << "Gender\t\t: " << getGender() << "\n";
    std::cout << "Grade\t\t: " << averageToGrade() << "\n";
    std::cout << "Average\t\t: " << average() << "\n\n\n";
}

void Student::initMarks()
{
  

	}





/*
 function to calculate grade based on student average

 Grade A+   : 90-100
 Grade A    : 80-89
 Grade B+   : 70-79
 Grade B    : 60-69
 Grade C+   : 50-59
 Grade C    : 45-49
 Grade D    : 40-44
 Grade F    : 00-39

 */

std::string Student::averageToGrade()
{

    // write your code below
    // HINT: use multiple if else if statements;

	float avaerageToGrade = average();
	if (avaerageToGrade >= 90) grade = "A+";
	else if (avaerageToGrade >= 80) grade = "A";
	else if (avaerageToGrade >= 70) grade = "B+";
	else if (avaerageToGrade >= 60) grade = "B";
	else if (avaerageToGrade >= 50) grade = "C+";
	else if (avaerageToGrade >= 45) grade = "C";
	else if (avaerageToGrade >= 40) grade = "D";
	else grade = "F";


    return grade;
}
