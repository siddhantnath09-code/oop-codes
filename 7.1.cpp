#include <iostream>
using namespace std;

class Test {
public:
    void show(int a) { cout << a << endl; }
    void show(double b) { cout << b << endl; }
};

int main() {
    Test t;
    t.show(10);
    t.show(10.5);
    return 0;
}
