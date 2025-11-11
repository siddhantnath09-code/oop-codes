#include <iostream>
using namespace std;

class Demo {
public:
    Demo() {
        cout << "\nDefault Constructor Called";
    }
    Demo(int x) {
        cout << "\nParameterized Constructor Called. Value = " << x;
    }
};

int main() {
    Demo d1;
    Demo d2(10);
    return 0;
}
