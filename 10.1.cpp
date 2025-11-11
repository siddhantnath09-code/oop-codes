#include <iostream>
using namespace std;

template <class T>
T sum(T a[], int n) {
    T s = 0;
    for(int i = 0; i < n; i++) s += a[i];
    return s;
}

int main() {
    int a[10];
    for(int i=0;i<10;i++) cin>>a[i];
    cout << sum(a, 10);
    return 0;
}
