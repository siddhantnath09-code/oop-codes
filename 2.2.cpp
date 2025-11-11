#include <iostream>
using namespace std;

class Account {
public:
    int acc_no;
    float balance;
};

int main() {
    Account a[10];
    for (int i = 0; i < 10; i++) {
        cout << "\nEnter Account No: ";
        cin >> a[i].acc_no;
        cout << "Enter Balance: ";
        cin >> a[i].balance;

        if (a[i].balance >= 5000)
            a[i].balance += a[i].balance * 0.10;
    }

    cout << "\n--- Updated Account Details ---\n";
    for (int i = 0; i < 10; i++)
        cout << "Acc No: " << a[i].acc_no << "   Balance: " << a[i].balance << endl;

    return 0;
}
