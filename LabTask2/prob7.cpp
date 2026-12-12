
#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void calculateRent() {
        cout << "Calculating vehicle rental cost." << endl;
    }
};

class Car : public Vehicle {
private:
    double rate;
    int days;

public:
    Car(double r, int d) {
        rate = r;
        days = d;
    }

    void calculateRent() override {
        cout << "Car Rental Cost: " << rate * days << endl;
    }
};

class Motorcycle : public Vehicle {
private:
    double rate;
    int days;

public:
    Motorcycle(double r, int d) {
        rate = r;
        days = d;
    }

    void calculateRent() override {
        cout << "Motorcycle Rental Cost: " << rate * days << endl;
    }
};

int main() {
    Car car(2000, 3);
    Motorcycle bike(800, 4);

    Vehicle *ptr;

    ptr = &car;
    ptr->calculateRent();

    ptr = &bike;
    ptr->calculateRent();

    return 0;
}
