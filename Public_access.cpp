#include <iostream>
using namespace std;

class Car {
public:
    string brand;
    void setBrand(string b) { brand = b; }
};

int main() {
    Car c1;
    c1.brand = "Toyota"; // Direct access (allowed)
    cout << c1.brand;
    return 0;
}


#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;
public:
    void deposit(double amount) { balance += amount; }
    double getBalance() { return balance; }
};

int main() {
    BankAccount acc;
    // acc.balance = 1000;
    acc.deposit(1000); //  Access via public function
    cout << "Balance: " << acc.getBalance();
    return 0;
}
