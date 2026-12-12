
#include <iostream>
using namespace std;

class BookCollection {
private:
    int books[10];

public:
    BookCollection() {
    for (int i = 0; i < 10; i++) {
            books[i] = 0;}
}
    int& operator[](int index) {
    if (index >= 0 && index < 10) {
    return books[index];}
        else {
            cout << "Invalid index!" << endl;
            return books[0];
    }
    }
};

int main() {
    BookCollection collection;

    collection[0] = 101;
    collection[2] = 102;
    collection[4] = 103;
    collection[6] = 104;
    collection[8] = 105;

    cout << "Book Collection:" << endl;

    cout << "Index 0: " << collection[0] << endl;
    cout << "Index 2: " << collection[2] << endl;
    cout << "Index 4: " << collection[4] << endl;
    cout << "Index 6: " << collection[6] << endl;
    cout << "Index 8: " << collection[8] << endl;

    return 0;
}

