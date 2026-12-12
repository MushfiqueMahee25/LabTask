
#include <iostream>
using namespace std;

class DiscountCalculator {
public:
double calculateDiscount(double price) {
        return price*0.10;}
double calculateDiscount(double price, double percentage)
{return price*percentage / 100;}

double calculateDiscount(double price, double percentage, double coupon) {
        return (price * percentage / 100) + coupon;}
};

int main() {

DiscountCalculator discount;

cout << "Discount on regular product: "
         << discount.calculateDiscount(2000) << endl;

cout << "Discount with percentage: "
         << discount.calculateDiscount(2000, 15) << endl;

cout << "Discount with percentage and coupon: "
         << discount.calculateDiscount(2000, 15, 100) << endl;
return 0;
}

