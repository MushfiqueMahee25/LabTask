
#include <iostream>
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
    virtual void displayInfo() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};
class Student : public Person {
public:
    Student() : Person(101, "Rahim") {}
};

class Employee : public Person {
public:
    Employee() : Person(201, "Karim") {}
};

class ResearchAssistant : public Student, public Employee {
public:
    void showAmbiguity() {
        cout << "Diamond problem: Two copies of Person exist."
             << endl;
    }
};

// Using virtual inheritance
class VirtualStudent : virtual public Person {
public:
    VirtualStudent() : Person(101, "Rahim") {}
};

class VirtualEmployee : virtual public Person {
public:
    VirtualEmployee() : Person(101, "Rahim") {}
};

class VirtualResearchAssistant : public VirtualStudent,
                                 public VirtualEmployee {
public:
    VirtualResearchAssistant() : Person(101, "Rahim") {}

    void displayInfo() override {
        cout << "\nResearch Assistant Information" << endl;
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};

int main() {

    ResearchAssistant r1;
    r1.showAmbiguity();
    VirtualResearchAssistant r2;
    Person *ptr = &r2;
    ptr->displayInfo();

    return 0;
}

