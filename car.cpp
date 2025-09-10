#include <iostream>
#include "Car.h"
using namespace std;

// =======================
// Car Implementation
// =======================
Car::Car(string b, string n, int speed) {
    brand = b;
    name = n;
    max_speed = speed;
    cout << "Car object created: " << brand << " " << name << endl;
}

Car::~Car() {
    cout << "Car object destroyed: " << brand << " " << name << endl;
}

void Car::setBrand(string b) { brand = b; }
void Car::setName(string n) { name = n; }
void Car::setMaxSpeed(int speed) { max_speed = speed; }

string Car::getBrand() { return brand; }
string Car::getName() { return name; }
int Car::getMaxSpeed() { return max_speed; }

void Car::accelerate(int increase) {
    max_speed += increase;
    cout << "The car accelerated. New max speed: "
        << max_speed << " km/h" << endl;
}

void Car::display() {
    cout << "Brand: " << brand
        << ", Name: " << name
        << ", Max Speed: " << max_speed << " km/h" << endl;
}

// =======================
// SportsCar Implementation
// =======================
SportsCar::SportsCar(string b, string n, int speed, bool t)
    : Car(b, n, speed), turbo(t) {
    cout << "SportsCar object created.\n";
}

SportsCar::~SportsCar() {
    cout << "SportsCar object destroyed.\n";
}

void SportsCar::setTurbo(bool t) { turbo = t; }
bool SportsCar::getTurbo() { return turbo; }

void SportsCar::display() {
    Car::display(); // call base class display
    cout << "Turbo status: " << (turbo ? "ON" : "OFF") << endl;
}
