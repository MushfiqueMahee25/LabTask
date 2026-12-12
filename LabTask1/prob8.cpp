#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string vehicleType;

public:
    void setVehicleType(string vehicleType) {
        this->vehicleType = vehicleType;
    }

    void displayVehicleInfo() {
        cout << "Vehicle Category: " << vehicleType << endl;
    }
};

class Car : public Vehicle {
private:
    string brand;
    int doors;

public:
    void setCarDetails(string brand, int doors) {
        setVehicleType("Car");
        this->brand = brand;
        this->doors = doors;
    }

    void carInfo() {
        cout << "Car Brand: " << brand << ", Doors: " << doors << endl;
    }
};

class Bus : public Vehicle {
private:
    string routeNumber;
    int passengerCapacity;

public:
    void setBusDetails(string routeNumber, int passengerCapacity) {
        setVehicleType("Bus");
        this->routeNumber = routeNumber;
        this->passengerCapacity = passengerCapacity;
    }

    void busInfo() {
        cout << "Route No: " << routeNumber << ", Capacity: " << passengerCapacity << " passengers" << endl;
    }
};

int main() {
    Car c;
    c.setCarDetails("Toyota", 4);
    c.displayVehicleInfo();
    c.carInfo();

    cout << endl;

    Bus b;
    b.setBusDetails("R-12A", 45);
    b.displayVehicleInfo();
    b.busInfo();

    return 0;
}
