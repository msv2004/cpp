#include <iostream>
using namespace std;

class BankAccount {
public:
    virtual void withdraw(double amount) = 0;
};

class SavingsAccount : public BankAccount {
public:
    void withdraw(double amount) override {
        cout << "Withdrawing " << amount << " from Savings Account" << endl;
    }
};

class CurrentAccount : public BankAccount {
public:
    void withdraw(double amount) override {
        cout << "Withdrawing " << amount << " from Current Account" << endl;
    }
};

int main() {
    SavingsAccount savings;
    CurrentAccount current;

    savings.withdraw(1000);
    current.withdraw(2000);

    return 0;
}

