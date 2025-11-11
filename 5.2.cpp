#include <iostream>
using namespace std;

class Student {
    string name;
    float percentage;
public:
    Student(string n, float p){
        name = n;
        percentage = p;
    }
    void display() {
        cout << "\nName: " << name;
        cout << "\nPercentage: " << percentage;
    }
};

int main() {
    string name;
    float per;
    cout << "Enter Name: ";
    cin >> name;
    cout << "Enter Percentage: ";
    cin >> per;

    Student s(name, per);
    s.display();
    return 0;
}
