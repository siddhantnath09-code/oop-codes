#include <iostream>
using namespace std;

template <class T>
T square(T x) { return x * x; }

template <>
string square(string x) { return x + x; }

int main() {
    int n; string s;
    cin >> n >> s;
    cout << square(n) << endl;
    cout << square(s) << endl;
    return 0;
}
