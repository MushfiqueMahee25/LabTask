#include <iostream>
#include <string>
#include <cctype>
using namespace std;

class UserAccount {
public:
    void setPassword(string password) {
        bool upper = false, lower = false;
        bool digit = false, special = false;

        if (password.length() < 6) {
            throw invalid_argument("Password must contain at least 6 characters.");
        }

        for (char ch : password) {
            if (isupper(ch))
                upper = true;
            else if (islower(ch))
                lower = true;
            else if (isdigit(ch))
                digit = true;
            else
                special = true;
        }

        if (!upper || !lower || !digit || !special) {
            throw invalid_argument("Password must contain uppercase, lowercase, digit and special character.");
        }

        cout << "Password created successfully!" << endl;
    }
};

int main() {
    UserAccount user;
    string password;

    cout << "Enter password: ";
    cin >> password;

    try {
        user.setPassword(password);
    }
    catch (invalid_argument &e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
