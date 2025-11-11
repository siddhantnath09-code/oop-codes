#include <iostream>
using namespace std;

class Sum {
public:
    int total;
    Sum(int n) {
        total = 0;
        for(int i = 1; i <= n; i++)
            total += i;
    }
};

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    Sum s(n);
    cout << "Sum = " << s.total;
    return 0;
}
