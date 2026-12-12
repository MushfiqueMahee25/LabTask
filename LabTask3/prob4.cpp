#include <iostream>
using namespace std;
class UniversityMember {
protected:
    int id;
    string name;

public:
    UniversityMember(int i, string n) {
        id = i;
        name = n;
        cout << "UniversityMember constructor called" << endl;
    }

    virtual void displayDetails() {
        cout << "University Member" << endl;
    }
};
class ResearchStudent : virtual public UniversityMember {
public:
    ResearchStudent() : UniversityMember(101, "Rahim") {
        cout << "ResearchStudent constructor called" << endl;
    }
};

class FacultySupervisor : virtual public UniversityMember {
public:
    FacultySupervisor() : UniversityMember(101, "Rahim") {
        cout << "FacultySupervisor constructor called" << endl;
    }
};
class ProjectCoordinator : public ResearchStudent,
                           public FacultySupervisor {
public:
    ProjectCoordinator() : UniversityMember(101, "Rahim") {
        cout << "ProjectCoordinator constructor called" << endl;
    }

    void displayDetails() override {
        cout << "\nProject Coordinator Details" << endl;
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Role: Project Coordinator" << endl;
    }
};

int main() {

    cout << "Creating Project Coordinator Object:" << endl;
    ProjectCoordinator p1;
    UniversityMember *ptr = &p1;
    cout << "\nDisplaying Information:" << endl;
    ptr->displayDetails();

    return 0;
}
