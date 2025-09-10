#include <iostream>
#include<string>
class Account
{
public:
    //Attributes
    string name;
    double balance;
    //methods
    void deposit(doulble amount){balance += amount;cout<<"updated balance is:"<<balance << endl;}
    bool withdraw(double amount){balance -= amount;}
};
int main()
{
    Account jenny_account1;
    // jennry_account.name="jayanti khatri";
    //jenny_account.balance=5000.0;


}
