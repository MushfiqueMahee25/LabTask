#include <iostream>
using namespace std;

class Payment {
public:
    virtual void processPayment() = 0;
    virtual ~Payment() {}
};

class CreditCardPayment : public Payment {
public:
    void processPayment() override {
        cout << "Processing payment via Credit Card gateway..." << endl;
    }
};

class MobileBankingPayment : public Payment {
public:
    void processPayment() override {
        cout << "Processing payment via Mobile Banking wallet..." << endl;
    }
};

int main() {
    Payment* paymentPtr = nullptr;

    paymentPtr = new CreditCardPayment();
    paymentPtr->processPayment();
    delete paymentPtr;

    paymentPtr = new MobileBankingPayment();
    paymentPtr->processPayment();
    delete paymentPtr;

    return 0;
}
