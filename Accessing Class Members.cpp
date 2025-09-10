#include <iostream>
using namespace std;

class Account {
public:
    // Attributes
    string name;
    double balance;

    // Methods
    void deposit(double amount) {
        balance += amount;
        cout << "Updated balance is: " << balance << endl;
    }

    bool withdraw(double amount);
};

// Definition of withdraw
bool Account::withdraw(double amount) {
    if (amount <= balance) {
        balance -= amount;
        cout << "Withdrawal successful. Remaining balance: " << balance << endl;
        return true;
    } else {
        cout << "Insufficient balance!" << endl;
        return false;
    }
}

int main() {
    //Account jennry_account;
    //jennry_account->name = "jayanti khatri";
    //jennry_account->balance = 5000.0;

    //jennry_account->deposit(1000.0);
    //jennry_account->withdraw(500.50);

    Account* jennry_account = new Account(); // pointer to object
    (*jennry_account).name = "jayanti khatri";
    (*jennry_account).balance = 5000.0;

    (*jennry_account).deposit(1000.50);
    (*jennry_account).withdraw(500);

    //delete jennry_account; // cleanup
    //return 0;
}
