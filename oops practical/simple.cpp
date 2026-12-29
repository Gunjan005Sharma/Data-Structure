//wap fof banking system using public, private and protected access specifiers
#include <iostream>
using namespace std;

class BankAccount {
private:
    float balance;

public :
    void displayAccountInfo() {
        cout << "Balance: $" << balance << endl;
    }

    void setAccount( double initialBalance) {
    
        balance = initialBalance;
    }

    void deposit(float amount) {
        balance += amount;
    }

    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
        } else {
            cout << "Insufficient funds." << endl;
        }
    }

    void getAccountInfo() {
        displayAccountInfo();
    }
};

int main() {
    BankAccount account;
    account.setAccount(1000.0);
    account.getAccountInfo();
    account.deposit(500.0);
    account.getAccountInfo();
    account.withdraw(200.0);
    account.getAccountInfo();
    return 0;
}