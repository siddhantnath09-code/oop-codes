#include <iostream>
using namespace std;

class A;
class B;

class A {
public:
    int x;
    void get() { cout << "Enter number (A): "; cin >> x; }
};

class B {
public:
    int y;
    void get() { cout << "Enter number (B): "; cin >> y; }

    friend void compare(A, B);
};

void compare(A a, B b) {
    if(a.x > b.y)
        cout << "\nGreater = " << a.x;
    else
        cout << "\nGreater = " << b.y;
}

int main() {
    A a;
    B b;
    a.get();
    b.get();
    compare(a, b);
    return 0;
}
