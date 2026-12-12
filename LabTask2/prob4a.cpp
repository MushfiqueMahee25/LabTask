
#include <iostream>
using namespace std;
class Temperature {
private:
    double value;

public:
    Temperature(double v) {
        value = v;
    }
    Temperature operator-() {
        return Temperature(-value);
    }
    void display() {
        cout << "Temperature: " << value << " degree Celsius" << endl;
    }
};
int main() {
    Temperature temp1(25.5);

    Temperature temp2 = -temp1;

    cout << "Original ";
    temp1.display();

    cout << "Modified ";
    temp2.display();

    return 0;
}

