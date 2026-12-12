#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

class Inventory {
private:
    string productName;
    int quantity;

public:
    Inventory(string name, int q) {
        productName = name;
        quantity = q;
    }

    void purchase(int amount) {
        if (amount <= 0) {
            throw invalid_argument("Purchase quantity must be positive.");
        }

        if (amount > quantity) {
            throw runtime_error("Not enough stock available.");
        }

        quantity -= amount;

        cout << "Purchase successful!" << endl;
        cout << "Product: " << productName << endl;
        cout << "Remaining Stock: " << quantity << endl;
    }
};
int main() {
    Inventory item("Laptop", 10);
    int amount;

    cout << "Enter purchase quantity: ";
    cin >> amount;

    try {
        item.purchase(amount);
    }
    catch (invalid_argument &e) {
        cout << "Invalid Argument: " << e.what() << endl;
    }
    catch (runtime_error &e) {
        cout << "Runtime Error: " << e.what() << endl;
    }

    return 0;
}
