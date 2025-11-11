#include <iostream>
using namespace std;

class ILogin {
public:
    string name, password;
    virtual void accept() = 0;
};

class EmailLogin : public ILogin {
public:
    void accept() {
        cin >> name >> password;
        cout << name << " " << password << endl;
    }
};

class MembershipLogin : public ILogin {
public:
    void accept() {
        cin >> name >> password;
        cout << name << " " << password << endl;
    }
};

int main() {
    EmailLogin e;
    MembershipLogin m;
    e.accept();
    m.accept();
    return 0;
}
