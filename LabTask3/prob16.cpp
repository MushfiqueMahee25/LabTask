#include <iostream>
using namespace std;
template <class T>
class Counter {
private:
    static int count;
public:
    Counter() {
        count++;
    }

    static void displayCount() {
        cout << "Total objects: " << count << endl;
    }
};
template <class T>
int Counter<T>::count = 0;

int main() {
    Counter<int> c1;
    Counter<int> c2;
    Counter<int> c3;
    Counter<double> d1;
    Counter<double> d2;
    cout << "Integer Counter: ";
    Counter<int>::displayCount();
    cout << "Double Counter: ";
    Counter<double>::displayCount();

    return 0;
}
