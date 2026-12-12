
#include <iostream>
using namespace std;

class Student {
private:
    string studentName;
    double cgpa;

public:
    Student(string name, double c) {
        studentName=name;
        cgpa =c;}
    bool operator>(Student obj) {
        return cgpa>obj.cgpa;
    }
    string getName() {
        return studentName;
    }
};
int main() {
    Student student1("Rahim", 3.75);
    Student student2("Karim", 3.90);
    if (student1 >student2) {
        cout << student1.getName() << " has the higher CGPA." << endl;
    }
    else if (student2 > student1) {
        cout << student2.getName() << " has the higher CGPA." << endl;
    }
    else {
        cout << "Both students have equal CGPA." << endl;
    }
    return 0;
}

