#include <iostream>
using namespace std;
template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;

    cout << "Generic template called." << endl;
}
void swapValues(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;

    cout << "Integer function called." << endl;
}
void swapValues(double &a, double &b) {
    double temp = a;
    a = b;
    b = temp;

    cout << "Double function called." << endl;
}

int main() {
    int a = 10, b = 20;
    double x = 2.5, y = 5.5;
    char p = 'A', q = 'B';

    swapValues(a, b);
    cout << "Integer values: " << a << " " << b << endl;

    swapValues(x, y);
    cout << "Double values: " << x << " " << y << endl;

    swapValues(p, q);
    cout << "Character values: " << p << " " << q << endl;

    return 0;
}
