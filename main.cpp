#include <iostream>
#include "Car.h"
using namespace std;

int main() {
    // Create a Car object
    Car myCar("Toyota", "V8", 180);

    // Using setters
    myCar.setBrand("Nissan");
    myCar.setName("GTR");
    myCar.setMaxSpeed(200);

    // Using getters
    cout << "Brand (via getter): " << myCar.getBrand() << endl;
    cout << "Name (via getter): " << myCar.getName() << endl;
    cout << "Max Speed (via getter): " << myCar.getMaxSpeed() << " km/h" << endl;

    myCar.accelerate(20);

    cout << endl;

    // SportsCar object (demonstrates inheritance + polymorphism)
    SportsCar mySportsCar("Ferrari", "F8", 300, true);
    mySportsCar.display();

    // Change turbo using setter
    mySportsCar.setTurbo(false);
    cout << "Turbo (via getter): " << (mySportsCar.getTurbo() ? "ON" : "OFF") << endl;

    // Destructors run automatically
    return 0;
}
