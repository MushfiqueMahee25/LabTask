
#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v)
     {value = v;}
    friend Number operator+(Number obj, int n) {
        return Number(obj.value + n);
    }
    friend Number operator-(int n, Number obj) {
        return Number(n - obj.value);
    }
    void display() {
        cout << "Result: " << value << endl;
    }
};

int main() {
    Number obj1(0);
    Number obj2(50);
    obj1 = obj2 + 100;
    cout << "Addition: ";
    obj1.display();
    obj1 = 200 - obj2;
    cout << "Subtraction: ";
    obj1.display();

    return 0;
}

