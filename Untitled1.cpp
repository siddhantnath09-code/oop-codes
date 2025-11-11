#include <iostream>
using namespace std;

class Student {
    int roll_no;
    string name;
    string class_name;
public:
    void getData() {
        cout << "Enter Roll No: ";
        cin >> roll_no;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Class: ";
        cin >> class_name;
    }
    void display() {
        cout << "\nRoll No: " << roll_no;
        cout << "\nName: " << name;
        cout << "\nClass: " << class_name << endl;
    }
};

int main() {
    Student s;
    s.getData();
    s.display();
    return 0;
}
