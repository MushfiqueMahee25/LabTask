
#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accountNumber;
    string accountHolder;
    double balance;

public:
    void setAccountNumber(string accountNumber) {
        this->accountNumber = accountNumber;
    }

    void setAccountHolder(string accountHolder) {
        this->accountHolder = accountHolder;
    }

    void setBalance(double balance) {
        if (balance >= 0) {
            this->balance = balance;
        } else {
            cout << "Invalid balance! Balance cannot be negative. Setting to 0." << endl;
            this->balance = 0.0;
        }
    }

    string getAccountNumber() {
        return accountNumber;
    }

    string getAccountHolder() {
        return accountHolder;
    }

    double getBalance() {
        return balance;
    }
};

int main() {
    BankAccount acc;
    acc.setAccountNumber("AC-884210");
    acc.setAccountHolder("Nadia Islam");
    acc.setBalance(15250.50);

    cout << "Account Number: " << acc.getAccountNumber() << endl;
    cout << "Account Holder: " << acc.getAccountHolder() << endl;
    cout << "Balance: $" << acc.getBalance() << endl;

    return 0;
}
