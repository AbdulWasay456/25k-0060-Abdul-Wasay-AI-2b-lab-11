#include <iostream>
using namespace std;

class InsufficientFundsException {};

class BankAccount {
    double balance;

public:
    BankAccount(double b) {
        balance = b;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            throw InsufficientFundsException();
        }
        balance -= amount;
        cout << "Withdrawal successful! New Balance: $" << balance << endl;
    }

    double getBalance() {
        return balance;
    }
};

int main() {
    BankAccount acc(500);
    double amount;

    cout << "Current Balance: $" << acc.getBalance() << endl;
    cout << "Enter withdrawal amount: ";
    cin >> amount;

    try {
        acc.withdraw(amount);
    }
    catch (InsufficientFundsException) {
        cout << "Error: Insufficient funds to complete withdrawal!" << endl;
    }

    return 0;
}
