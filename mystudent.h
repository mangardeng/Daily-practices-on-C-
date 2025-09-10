#pragma once
#include <string>


const int SIZE = 5;
class Student
{
    std::string name;
    std::string roll_number;
    std::string grade;
    char gender;
    int* marks;

public:
    Student(); // default constructor
    Student(std::string, std::string, char); // parameterized constructor
    ~Student(); // destructor

    // setters
    void setName(std::string);
    void setRollNumber(std::string);
    void setGrade(std::string);
    void setMarks(int*);
    void setGender(char);

    // getters
    std::string getName();
    std::string getRollNumber();
    std::string getGrade();
    char getGender();

    float average();
    int totalMarks();
    void display();
    void initMarks();
    std::string averageToGrade();
};