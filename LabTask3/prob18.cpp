#include <iostream>
#include <string>
using namespace std;
class Person {
protected:
    int id;
    string name;

public:
    Person(int i, string n) {
        id = i;
        name = n;
    }

    virtual void displayRole() {
        cout << "Person Information" << endl;
    }
};
class AcademicStaff : virtual public Person {
public:
    AcademicStaff() : Person(101, "Rahim") {}

    void academicDuty() {
        cout << "Duty: Teaching and Research" << endl;
    }
};
class AdministrativeStaff : virtual public Person {
public:
    AdministrativeStaff() : Person(101, "Rahim") {}

    void administrativeDuty() {
        cout << "Duty: Managing Administration" << endl;
    }
};
class DepartmentHead : public AcademicStaff,
                       public AdministrativeStaff {
public:
    DepartmentHead() : Person(101, "Rahim") {}

    void displayRole() override {
        cout << "\nDepartment Head Information" << endl;
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Role: Department Head" << endl;

        academicDuty();
        administrativeDuty();
    }
};
template <class T>
void displayValue(T value) {
    cout << "Value: " << value << endl;
}

int main() {
    DepartmentHead d1;
    Person *ptr = &d1;
    ptr->displayRole();
    cout << "\nFunction Template Demonstration" << endl;
    displayValue(100);
    displayValue(85.5);
    displayValue("University");

    return 0;
}
