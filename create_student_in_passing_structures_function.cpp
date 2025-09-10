#include <iostream>
using namespace std;

struct Student {
    string name;
    int age;     // use int for age
    char grade;
    char gender;
};

// Function to display student details using pointer
void displayStudent(Student* s) {
    cout << "Name: " << s->name
        << ", Age: " << s->age
        << ", Grade: " << s->grade
        << ", Gender: " << s->gender << endl;
}

// Function to update age using pointer
void updateAge(Student* s, int newAge) {
    s->age = newAge;  // directly modifies the original object
}

int main() {
    // Assign initial values
    Student st1 = { "Mayen", 120, 'B', 'M' };

    cout << "Before update:" << endl;
    displayStudent(&st1);

    int newAge;
    cout << "\nEnter new age to update: ";
    cin >> newAge;

    updateAge(&st1, newAge);

    cout << "\nAfter update:" << endl;
    displayStudent(&st1);

    return 0;
}
