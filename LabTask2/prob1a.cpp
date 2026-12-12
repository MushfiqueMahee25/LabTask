
#include <iostream>
using namespace std;

class ResultCalculator {
public:
int calculateTotal(int a, int b)
{return a + b;}
int calculateTotal(int a, int b, int c) {
        return a + b + c;}

    double calculateTotal(double a, double b) {
        return a + b;
    }
};

int main() {
ResultCalculator result;
cout << "Total of two subjects: "
          << result.calculateTotal(80, 75) << endl;

cout << "Total of three subjects: "
         << result.calculateTotal(80, 75, 90) << endl;
cout << "Total of two decimal marks: "
        << result.calculateTotal(85.5, 90.5) << endl;
return 0;
}

