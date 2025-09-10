#ifndef CAR_H
#define CAR_H

#include <string>
using namespace std;

// =======================
// Base class: Car
// =======================
class Car {
private:
    string brand;
    string name;
    int max_speed;

public:
    // Constructor & Destructor
    Car(string b, string n, int speed);
    virtual ~Car();

    // Setters
    void setBrand(string b);
    void setName(string n);
    void setMaxSpeed(int speed);

    // Getters
    string getBrand();
    string getName();
    int getMaxSpeed();

    // Methods
    void accelerate(int increase);
    virtual void display();  // virtual for polymorphism
};

// =======================
// Derived class: SportsCar
// =======================
class SportsCar : public Car {
private:
    bool turbo;

public:
    // Constructor & Destructor
    SportsCar(string b, string n, int speed, bool t);
    ~SportsCar();

    // Turbo setter/getter
    void setTurbo(bool t);
    bool getTurbo();

    // Overridden display (polymorphism)
    void display() override;
};

#endif

