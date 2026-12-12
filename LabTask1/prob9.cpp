#include <iostream>
#include <string>
using namespace std;

class Vehicle {
public:
    void vehicleInfo() {
        cout << "Vehicle: Registered public/private transport unit." << endl;
    }
};

class Fare {
protected:
    double fareAmount;

public:
    void setFare(double fareAmount) {
        this->fareAmount = fareAmount;
    }

    void fareInfo() {
        cout << "Fare: $" << fareAmount << endl;
    }
};

class Car : public Vehicle {
private:
    string model;

public:
    void setCarModel(string model) {
        this->model = model;
    }

    void carInfo() {
        cout << "Car Model: " << model << endl;
    }
};

class Bus : public Vehicle, public Fare {
private:
    string lineName;

public:
    void setBusLine(string lineName) {
        this->lineName = lineName;
    }

    void busInfo() {
        cout << "Bus Line: " << lineName << endl;
    }
};

int main() {
    Car car;
    car.setCarModel("Honda Civic");
    car.vehicleInfo();
    car.carInfo();

    cout << endl;

    Bus bus;
    bus.setBusLine("City Express");
    bus.setFare(2.50);
    bus.vehicleInfo();
    bus.busInfo();
    bus.fareInfo();

    return 0;
}
