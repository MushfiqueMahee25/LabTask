#include <iostream>
using namespace std;
class HospitalMember {
protected:
    int id;
    string name;

public:
    HospitalMember(int i, string n) {
        id = i;
        name = n;
    }

    virtual void displayRole() {
        cout << "Hospital Member" << endl;
    }
};
class Doctor : public HospitalMember {
public:
    Doctor() : HospitalMember(101, "Rahim") {}
};

class AdministrativeOfficer : public HospitalMember {
public:
    AdministrativeOfficer() : HospitalMember(102, "Karim") {}
};
class MedicalDirector : public Doctor,
                        public AdministrativeOfficer {
public:
    void showProblem() {
        cout << "Diamond problem: Two copies of HospitalMember exist."
             << endl;
    }
};

class VirtualDoctor : virtual public HospitalMember {
public:
    VirtualDoctor() : HospitalMember(101, "Rahim") {}
};

class VirtualAdministrativeOfficer : virtual public HospitalMember {
public:
    VirtualAdministrativeOfficer() : HospitalMember(101, "Rahim") {}
};
class VirtualMedicalDirector : public VirtualDoctor,
                               public VirtualAdministrativeOfficer {
public:
    VirtualMedicalDirector() : HospitalMember(101, "Rahim") {}

    void displayRole() override {
        cout << "\nMedical Director Information" << endl;
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Role: Medical Director" << endl;
        cout << "Responsibilities: Medical and Administrative" << endl;
    }
};

int main() {
    MedicalDirector m1;
    m1.showProblem();
    VirtualMedicalDirector m2;
    HospitalMember *ptr = &m2;
    ptr->displayRole();

    return 0;
}
