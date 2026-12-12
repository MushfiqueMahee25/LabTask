#include <iostream>
#include <stdexcept>
using namespace std;

class ExamResult {
private:
    int marks;

public:
    void setMarks(int m) {
        if (m < 0 || m > 100) {
            throw invalid_argument("Marks must be between 0 and 100.");
        }

        marks = m;
        cout << "Marks saved successfully!" << endl;
        cout << "Obtained Marks: " << marks << endl;
    }
};

int main() {
    ExamResult student;
    int marks;

    cout << "Enter marks: ";
    cin >> marks;

    try {
        student.setMarks(marks);
    }
    catch (invalid_argument &e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
