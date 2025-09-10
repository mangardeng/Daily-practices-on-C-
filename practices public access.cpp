#include <iostream>
using namespace std;

class Car {
public:              // Access specifier (public: everything below is accessible outside the class)
    string model;    // Data member (string type)

    // Method to set the model
    void setModel(string m) {
        model = m;
    }

    // Method to display the model
    void display() {
        cout << "Car model: " << model << endl;
    }
};


int main() {
    Car c1;                  // Create an object c1 of class Car
    c1.setModel("Toyota");   // Call method to set model
    c1.display();            // Call method to print model
    return 0;
}
