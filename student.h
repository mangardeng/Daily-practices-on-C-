#include <string>
using namespace std;

class Student {
    string name;
    string roll_number;
    char gender;
    int marks[5];

public:
    Student();  // default constructor

    void setname(string n);
    string getname();

    void setroll_number(string r);
    string getroll_number();

    void setgender(char g);
    char getgender();

    void setmarks(int m[5]);
    int gettotal();
    float average();

    string getGrade();   // compute grade from average
    void display();      // ? new method to print student details
};
