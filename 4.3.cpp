#include <iostream>
using namespace std;

class Test {
    int a;
public:
    void get() { cout << "Enter value: "; cin >> a; }
    friend void swap(Test &, Test &);
    void show() { cout << a; }
};

void swap(Test &t1, Test &t2) {
    int temp = t1.a;
    t1.a = t2.a;
    t2.a = temp;
}

int main() {
    Test t1, t2;
    t1.get();
    t2.get();

    swap(t1, t2);

    cout << "\nAfter Swap:\n";
    t1.show();
    cout << "  ";
    t2.show();
    return 0;
}
