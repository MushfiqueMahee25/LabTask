#include <iostream>
using namespace std;
class Device {
protected:
    int deviceCode;

public:
    Device(int code) {
        deviceCode = code;
    }

    virtual void showDetails() {
        cout << "Device Code: " << deviceCode << endl;
    }
};

class SecurityDevice : public Device {
public:
    SecurityDevice() : Device(101) {}
};

class EnvironmentalDevice : public Device {
public:
    EnvironmentalDevice() : Device(202) {}
};
class SmartHomeController : public SecurityDevice,
                            public EnvironmentalDevice {
public:
    void showProblem() {
        cout << "Diamond problem: Two copies of Device exist."
             << endl;}
};

class VirtualSecurityDevice : virtual public Device {
public:
    VirtualSecurityDevice() : Device(101) {}
};

class VirtualEnvironmentalDevice : virtual public Device {
public:
    VirtualEnvironmentalDevice() : Device(101) {}
};

class VirtualSmartHomeController : public VirtualSecurityDevice,
                                   public VirtualEnvironmentalDevice {
public:
    VirtualSmartHomeController() : Device(303) {}

    void showDetails() override {
        cout << "\nSmart Home Controller Details" << endl;
        cout << "Device Code: " << deviceCode << endl;
        cout << "Security Monitoring: Active" << endl;
        cout << "Environmental Control: Active" << endl;
    }
};

int main() {

    SmartHomeController s1;
    s1.showProblem();
    VirtualSmartHomeController s2;
    Device *ptr = &s2;
    ptr->showDetails();

    return 0;
}
