
#include <iostream>
using namespace std;

class Smartphone {
public:
    virtual void takeSelfie() = 0;
    virtual void makeCall() = 0;
    virtual ~Smartphone() {}
};

class Android : public Smartphone {
public:
    void takeSelfie() override {
        cout << "Android: Taking a selfie with AI portrait mode." << endl;
    }

    void makeCall() override {
        cout << "Android: Placing a call via Google Phone." << endl;
    }
};

class IPhone : public Smartphone {
public:
    void takeSelfie() override {
        cout << "iPhone: Taking a selfie with TrueDepth camera." << endl;
    }

    void makeCall() override {
        cout << "iPhone: Placing a call via FaceTime/Phone app." << endl;
    }
};

int main() {
    Smartphone* phonePtr = nullptr;

    phonePtr = new Android();
    phonePtr->takeSelfie();
    phonePtr->makeCall();
    delete phonePtr;

    phonePtr = new IPhone();
    phonePtr->takeSelfie();
    phonePtr->makeCall();
    delete phonePtr;

    return 0;
}
