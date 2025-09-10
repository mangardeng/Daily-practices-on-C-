#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cstdlib>   // for system("cls")
#include <conio.h>   // for _getch()

using namespace std;

class ATM {
private:
    long int account_No;
    string name;
    int PIN;
    double balance;
    string mobile_No;
    vector<string> transactions; // To store transaction history

public:
    ATM() {}
    ATM(long int acc, string n, int pin, double bal, string mob) {
        account_No = acc;
        name = n;
        PIN = pin;
        balance = bal;
        mobile_No = mob;
    }

    // Getters
    long int getAccountNo() { return account_No; }
    string getName() { return name; }
    int getPIN() { return PIN; }
    double getBalance() { return balance; }
    string getMobileNo() { return mobile_No; }

    // Account actions
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "\nAmount Deposited Successfully!";
            transactions.push_back("Deposit: +" + to_string(amount) + " | Balance: " + to_string(balance));
        }
        else {
            cout << "\nInvalid deposit amount!";
        }
        _getch();
    }

    void cashWithdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "\nPlease Collect Your Cash";
            cout << "\nRemaining Balance: " << balance;
            transactions.push_back("Withdraw: -" + to_string(amount) + " | Balance: " + to_string(balance));
        }
        else {
            cout << "\nInvalid Input or Insufficient Balance";
        }
        _getch();
    }

    void setMobile(string oldMob, string newMob) {
        if (oldMob == mobile_No) {
            mobile_No = newMob;
            cout << "\nSuccessfully Updated Mobile no.";
        }
        else {
            cout << "\nIncorrect Old Mobile No.";
        }
        _getch();
    }

    void changePIN(int oldPin, int newPin) {
        if (oldPin == PIN) {
            PIN = newPin;
            cout << "\nPIN Changed Successfully!";
        }
        else {
            cout << "\nIncorrect Old PIN!";
        }
        _getch();
    }

    void showDetails() {
        cout << "\n--- Account Details ---";
        cout << "\nAccount No: " << account_No;
        cout << "\nName: " << name;
        cout << "\nBalance: " << balance;
        cout << "\nMobile No: " << mobile_No;
        _getch();
    }

    void showMiniStatement() {
        cout << "\n--- Mini Statement (Last 5 Transactions) ---";
        int start = transactions.size() > 5 ? transactions.size() - 5 : 0;
        for (size_t i = start; i < transactions.size(); i++) {
            cout << "\n" << transactions[i];
        }
        if (transactions.empty()) {
            cout << "\nNo transactions yet.";
        }
        _getch();
    }

    // Save/load for file persistence
    string toString() {
        string data = to_string(account_No) + "," + name + "," + to_string(PIN) + "," +
            to_string(balance) + "," + mobile_No;
        for (string t : transactions) {
            data += "," + t;
        }
        return data;
    }

    void fromString(string line) {
        size_t pos = 0;
        int field = 0;
        while ((pos = line.find(',')) != string::npos) {
            string token = line.substr(0, pos);
            switch (field) {
            case 0: account_No = stol(token); break;
            case 1: name = token; break;
            case 2: PIN = stoi(token); break;
            case 3: balance = stod(token); break;
            case 4: mobile_No = token; break;
            default: transactions.push_back(token); break;
            }
            line.erase(0, pos + 1);
            field++;
        }
        if (!line.empty() && field > 4) transactions.push_back(line);
        else if (!line.empty() && field == 4) mobile_No = line;
    }
};

/////////////////////////////////////////////

vector<ATM> accounts;

void loadAccounts() {
    ifstream file("accounts.txt");
    string line;
    while (getline(file, line)) {
        ATM acc;
        acc.fromString(line);
        accounts.push_back(acc);
    }
    file.close();
}

void saveAccounts() {
    ofstream file("accounts.txt", ios::trunc);
    for (ATM& acc : accounts) {
        file << acc.toString() << endl;
    }
    file.close();
}

int main() {
    system("cls");
    loadAccounts();

    if (accounts.empty()) {
        accounts.push_back(ATM(1234567, "Tim", 1111, 45000.90, "9087654321"));
        accounts.push_back(ATM(7654321, "Alice", 2222, 100000, "9123456789"));
        saveAccounts();
    }

    long int accNo;
    int pin;

    while (true) {
        system("cls");
        cout << "\n=== Welcome to ATM ===";
        cout << "\nEnter Account No: ";
        cin >> accNo;
        cout << "Enter PIN: ";
        cin >> pin;

        bool found = false;
        for (ATM& user : accounts) {
            if (user.getAccountNo() == accNo && user.getPIN() == pin) {
                found = true;
                int choice;
                do {
                    system("cls");
                    cout << "\n--- ATM Menu ---";
                    cout << "\n1. Check Balance";
                    cout << "\n2. Deposit Money";
                    cout << "\n3. Withdraw Money";
                    cout << "\n4. Show Account Details";
                    cout << "\n5. Update Mobile No.";
                    cout << "\n6. Change PIN";
                    cout << "\n7. Mini Statement";
                    cout << "\n8. Exit";
                    cout << "\nEnter Choice: ";
                    cin >> choice;

                    switch (choice) {
                    case 1:
                        cout << "\nYour Balance: " << user.getBalance();
                        _getch();
                        break;
                    case 2: {
                        double amt;
                        cout << "\nEnter Deposit Amount: ";
                        cin >> amt;
                        user.deposit(amt);
                        break;
                    }
                    case 3: {
                        double amt;
                        cout << "\nEnter Withdrawal Amount: ";
                        cin >> amt;
                        user.cashWithdraw(amt);
                        break;
                    }
                    case 4:
                        user.showDetails();
                        break;
                    case 5: {
                        string oldMob, newMob;
                        cout << "\nEnter Old Mobile No: ";
                        cin >> oldMob;
                        cout << "Enter New Mobile No: ";
                        cin >> newMob;
                        user.setMobile(oldMob, newMob);
                        break;
                    }
                    case 6: {
                        int oldPin, newPin;
                        cout << "\nEnter Old PIN: ";
                        cin >> oldPin;
                        cout << "Enter New PIN: ";
                        cin >> newPin;
                        user.changePIN(oldPin, newPin);
                        break;
                    }
                    case 7:
                        user.showMiniStatement();
                        break;
                    case 8:
                        saveAccounts();
                        exit(0);
                    default:
                        cout << "\nInvalid Choice!";
                        _getch();
                    }
                } while (true);
            }
        }
        if (!found) {
            cout << "\nInvalid Account No or PIN!";
            _getch();
        }
    }

    return 0;
}
