#include <iostream>
using namespace std;

class Staff {
public:
    string name, post;
};

int main() {
    Staff s[5];

    for (int i = 0; i < 5; i++) {
        cout << "\nEnter Name: ";
        cin >> s[i].name;
        cout << "Enter Post: ";
        cin >> s[i].post;
    }

    cout << "\nStaff who are HOD:\n";
    for (int i = 0; i < 5; i++) {
        if (s[i].post == "HOD")
            cout << s[i].name << endl;
    }
    return 0;
}
