#include <iostream>
using namespace std;

class LandVehicle {
public:
    void landInfo() {
        cout << "Land capability: Can drive on roads and rough terrain using wheels/tracks." << endl;
    }
};

class WaterVehicle {
public:
    void waterInfo() {
        cout << "Water capability: Can float and propel through water using a hull and propeller." << endl;
    }
};

class AmphibiousVehicle : public LandVehicle, public WaterVehicle {
public:
    void displayVehicleType() {
        cout << "Vehicle Type: Amphibious Vehicle (Land + Water)" << endl;
    }
};

int main() {
    AmphibiousVehicle av;
    av.displayVehicleType();
    av.landInfo();
    av.waterInfo();

    return 0;
}
