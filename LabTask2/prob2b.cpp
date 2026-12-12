

#include <iostream>
using namespace std;

class Employee {
public:
virtual void displayResponsibilities() {
    cout << "General employee responsibilities." << endl;}
};
class Teacher : public Employee {
public:
void displayResponsibilities() override {
    cout << "Teacher is responsible for teaching students and preparing lessons." << endl;
    }
};
class AdministrativeOfficer : public Employee {
public:
void displayResponsibilities() override {
    cout << "Administrative Officer is responsible for managing university records and office work." << endl;
}
};
int main() {
Teacher teacher;
AdministrativeOfficer officer;
Employee *ptr;
ptr = &teacher;
ptr->displayResponsibilities();
ptr = &officer;
ptr->displayResponsibilities();

return 0;
}


