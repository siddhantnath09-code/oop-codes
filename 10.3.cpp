#include <iostream>
using namespace std;

template <class T>
class Calc {
public:
    T a, b;
    void get() { cin >> a >> b; }
    void add() { cout << a + b << endl; }
    void sub() { cout << a - b << endl; }
    void mul() { cout << a * b << endl; }
    void div() { cout << a / b << endl; }
};

int main() {
    Calc<float> c;
    c.get();
    c.add();
    c.sub();
    c.mul();
    c.div();
    return 0;
}
