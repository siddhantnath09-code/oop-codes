#include <iostream>
using namespace std;

class Time {
    int h, m, s;
public:
    void getData() {
        cout << "Enter Time (HH MM SS): ";
        cin >> h >> m >> s;
    }
    void display() {
        int total = h * 3600 + m * 60 + s;
        cout << "Total Seconds = " << total << endl;
    }
};

int main() {
    Time t;
    t.getData();
    t.display();
    return 0;
}
