#include <iostream>
using namespace std;

class Test {
    int x;
public:
    void get() { cin >> x; }
    void operator--() { --x; }
    void show() { cout << x; }
};

int main() {
    Test t;
    t.get();
    --t;
    t.show();
    return 0;
}
