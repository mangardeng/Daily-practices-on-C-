#include <iostream>
#include <string>
using namespace std;

// Base class Car
class Car {
private: 
    // ✅ Encapsulation: keeping variables private
    string brand;
    string name;
    int max_speed;

public:
    // ✅ Constructor: called automatically when object is created
    Car(string b, string n, int speed) {
        brand = b;
        name = n;
        max_speed = speed;
        cout << "Car object created: " << brand << " " << name << endl;
    }

    // ✅ Destructor: called automatically when object goes out of scope
    ~Car() {
        cout << "Car object destroyed: " << brand << " " << name << endl;
    }

    // ✅ Abstraction: users interact through methods, not raw variables
    void setBrand(string b) { brand = b; }
    void setName(string n) { name = n; }
    void setMaxSpeed(int speed) { max_speed = speed; }

    void accelerate(int increase) {
        max_speed += increase;
        cout << "The car accelerated. New max speed: " 
             << max_speed << " km/h" << endl;
    }

    // Virtual for polymorphism if subclass overrides
    virtual void display() {
        cout << "Brand: " << brand 
             << ", Name: " << name 
             << ", Max Speed: " << max_speed << " km/h" << endl;
    }
};

// ✅ Inheritance: SportsCar extends Car
class SportsCar : public Car {
private:
    bool turbo;

public:
    // Constructor calls base constructor using initialization list
    SportsCar(string b, string n, int speed, bool t) 
        : Car(b, n, speed), turbo(t) {
        cout << "SportsCar object created.\n";
    }

    // Destructor
    ~SportsCar() {
        cout << "SportsCar object destroyed.\n";
    }

    void showTurbo() {
        cout << (turbo ? "Turbo is ON" : "Turbo is OFF") << endl;
    }

    // ✅ Polymorphism: overriding display method
    void display() override {
        Car::display(); // call base class display
        cout << "Turbo status: " << (turbo ? "ON" : "OFF") << endl;
    }
};

int main() {
    // Creating a Car object (constructor runs automatically)
    Car myCar("Toyota", "V8", 180);
    myCar.display();
    myCar.accelerate(20);

    cout << endl;

    // Creating a SportsCar object (constructor chain runs)
    SportsCar mySportsCar("Ferrari", "F8", 300, true);
    mySportsCar.display();

    // Destructors will be called automatically when objects go out of scope
    return 0;
}
