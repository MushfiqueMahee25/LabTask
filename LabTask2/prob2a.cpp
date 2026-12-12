
#include <iostream>
using namespace std;
class SmartDevice {
public:
    virtual void turnOn() {
        cout << "Smart device is turned on." << endl;
    }
};
class SmartLight : public SmartDevice {
public:
    void turnOn() override {
        cout << "Smart light is turned on." << endl;
    }
};
class SmartFan : public SmartDevice {
public:
    void turnOn() override {
        cout << "Smart fan is turned on." << endl;}
};
int main() {
SmartLight light;
SmartFan fan;
SmartDevice *ptr;
ptr = &light;
ptr->turnOn();
ptr = &fan;
ptr->turnOn();
return 0;
}
