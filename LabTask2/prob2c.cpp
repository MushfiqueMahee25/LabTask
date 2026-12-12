
#include <iostream>
using namespace std;
class CourseRegistration {
public:
    void registerCourse(int studentID) {
        cout << "Registration completed for Student ID: "
             << studentID << endl;
    }

    void registerCourse(string studentName) {
        cout << "Registration completed for Student: "
             << studentName << endl;
    }
};
class Department {
public:
    virtual void processRegistration() {
        cout << "Processing general course registration." << endl;
    }
};

class CSE : public Department {
public:
    void processRegistration() override {
        cout << "CSE Department is processing course registration." << endl;
    }
};

class EEE : public Department {
public:
    void processRegistration() override {
        cout << "EEE Department is processing course registration." << endl;
    }
};
int main() {
    CourseRegistration registration;
    registration.registerCourse(101);
    registration.registerCourse("Rahim");
    cout << endl;
    CSE cse;
    EEE eee;
    Department *ptr;
    ptr = &cse;
    ptr->processRegistration();

    ptr = &eee;
    ptr->processRegistration();

    return 0;
}

