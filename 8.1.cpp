#include <iostream>
using namespace std;

class Str {
public:
    string s;
    void get() { cin >> s; }
    Str operator+(Str obj) {
        Str temp;
        temp.s = s + obj.s;
        return temp;
    }
    void show() { cout << s; }
};

int main() {
    Str a, b, c;
    a.get();
    b.get();
    c = a + b;
    c.show();
    return 0;
}
