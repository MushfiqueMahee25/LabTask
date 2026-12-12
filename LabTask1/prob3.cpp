#include <iostream>
using namespace std;

class Shape {
protected:
    double dimension;

public:
    void setDimension(double dimension) {
        this->dimension = dimension;
    }

    virtual double calculateArea() = 0;
    virtual ~Shape() {}
};

class Square : public Shape {
public:
    double calculateArea() override {
        return dimension * dimension;
    }
};

class Circle : public Shape {
public:
    double calculateArea() override {
        const double PI = 3.14159265358979;
        return PI * dimension * dimension;
    }
};

int main() {
    Square sq;
    Circle ci;
    double side, radius;

    cout << "Enter side length of the square: ";
    cin >> side;
    sq.setDimension(side);

    cout << "Enter radius of the circle: ";
    cin >> radius;
    ci.setDimension(radius);

    cout << "Area of Square: " << sq.calculateArea() << endl;
    cout << "Area of Circle: " << ci.calculateArea() << endl;

    return 0;
}
