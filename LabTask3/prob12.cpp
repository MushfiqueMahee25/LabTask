#include <iostream>
using namespace std;

// Function template
template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int a = 10, b = 20;
    double x = 2.5, y = 5.5;
    char p = 'A', q = 'B';

    cout << "Before swapping integers: " << a << " " << b << endl;
    swapValues(a, b);
    cout << "After swapping integers: " << a << " " << b << endl;

    cout << "\nBefore swapping doubles: " << x << " " << y << endl;
    swapValues(x, y);
    cout << "After swapping doubles: " << x << " " << y << endl;

    cout << "\nBefore swapping characters: " << p << " " << q << endl;
    swapValues(p, q);
    cout << "After swapping characters: " << p << " " << q << endl;

    return 0;
}
