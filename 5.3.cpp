#include <iostream>
using namespace std;

class College {
    int roll_no;
    string name, course;
public:
    College(string c = "Computer Engineering") {
        course = c;
    }
    void get() {
        cout << "Enter Roll No: "; cin >> roll_no;
        cout << "Enter Name: "; cin >> name;
    }
    void display() {
        cout << "\nRoll No: " << roll_no
             << "\nName: " << name
             << "\nCourse: " << course << endl;
    }
};

int main() {
    College c1, c2;
    c1.get();
    c2.get();
    c1.display();
    c2.display();
    return 0;
}
