#include <iostream>
#include <stdexcept>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount(double b) {
        balance = b;
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            throw invalid_argument("Withdrawal amount must be positive.");
        }

        if (amount > balance) {
            throw runtime_error("Insufficient account balance.");
        }

        balance -= amount;

        cout << "Withdrawal successful!" << endl;
        cout << "Remaining balance: " << balance << endl;
    }
};

int main() {
    BankAccount account(5000);
    double amount;

    cout << "Enter withdrawal amount: ";
    cin >> amount;

    try {
        account.withdraw(amount);
    }
    catch (invalid_argument &e) {
        cout << "Invalid Argument: " << e.what() << endl;
    }
    catch (runtime_error &e) {
        cout << "Runtime Error: " << e.what() << endl;
    }
    catch (...) {
        cout << "An unexpected error occurred." << endl;
    }

    return 0;
}
