#include <iostream>
#include "myStudent.h"

using namespace std;

int main(int argc, const char* argv[]) {
    Student Wel; // default constructor will be called

    int marks[] = { 90, 99, 87, 88, 95 };

    // set student details using setter functions
    Wel.setName("Akol");
    Wel.setRollNumber("DCA100");
    Wel.setGender('M');
    Wel.setMarks(marks);
    Wel.setGrade("A-");

    // show student details
    Wel.display();



    // create another student
    Student betty{ "Betty", "DCA101",'F' }; // parameterised constructor will be called
    int b_marks[] = { 89, 79, 88, 77, 90 };
    betty.setMarks(b_marks);
    betty.display();
    return 0;
}
