#include <iostream>
using namespace std;

class Result {
public:
    float marks;
    void get() {
        cout << "Enter Marks: ";
        cin >> marks;
    }
};

float average(Result r1, Result r2) {
    return (r1.marks + r2.marks) / 2.0;
}

int main() {
    Result r1, r2;
    r1.get();
    r2.get();
    cout << "\nAverage Marks = " << average(r1, r2);
    return 0;
}
