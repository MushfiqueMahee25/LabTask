
#include <iostream>
using namespace std;
class Product {
private:
    string productName;
    double price;

public:
    Product(string name, double p) {
        productName = name;
        price = p;
    }
    double operator-(Product obj) {
        return price - obj.price;}
};
int main() {
    Product product1("Laptop", 50000);
    Product product2("Mobile", 30000);
    double difference = product1 - product2;
    cout << "Price Difference: " << difference << endl;
    return 0;
}

