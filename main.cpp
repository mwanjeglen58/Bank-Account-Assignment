#include <iostream>
#include <string>

using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolder;
    double balance;

public:
    BankAccount(int accNum, string holderName, double initialBalance) {
        accountNumber = accNum;
        accountHolder = holderName;
        balance = initialBalance;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Deposit: " << amount << "\n";
        cout << "New Balance: " << balance << "\n";
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient funds for withdrawal.\n";
        } else {
            balance -= amount;
            cout << "Withdrawal: " << amount << "\n";
            cout << "New Balance: " << balance << "\n";
        }
    }

    void displayAccount() {
        cout << "Account Number: " << accountNumber << "\n";
        cout << "Account Holder: " << accountHolder << "\n";
        cout << "Balance: " << balance << "\n";
    }
};

int main() {
    BankAccount account1(101, "John", 5000);
    BankAccount account2(102, "Malia", 10000);

    account1.displayAccount();
    account1.deposit(1000);
    account1.withdraw(2000);

    cout << "\n--- Testing Second Account ---\n";
    account2.displayAccount();

    return 0;
}
