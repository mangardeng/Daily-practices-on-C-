#include "student.h"
#include <iostream>
using namespace std;

int main() {
    Student s;

    s.setname("Mayen");
    s.setroll_number("12345");
    s.setgender('M');

    int marks[5] = { 85, 90, 78, 88, 92 };
    s.setmarks(marks);

    s.display();

    return 0;
}
