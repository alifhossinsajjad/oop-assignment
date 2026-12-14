#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    double balance;   // private: cannot be accessed directly from outside

public:
    void setData(int accNo, double initialBalance) {
        accountNumber = accNo;
        balance = initialBalance;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Initial Balance: " << balance << endl << endl;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        } else {
            cout << "Insufficient balance or invalid amount!" << endl;
        }
    }

    void displayBalance() {
        cout << "\nCurrent Balance: " << balance << endl;
    }
};

int main() {
    BankAccount acc;

    acc.setData(1001, 5000);
    acc.deposit(2000);
    acc.withdraw(1000);
    acc.displayBalance();

    // acc.balance = 100000;  // Error: 'balance' is private

    return 0;
}
