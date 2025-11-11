#include <iostream>
using namespace std;

class City {
public:
    string name;
    long population;
};

int main() {
    City c[5];
    for (int i = 0; i < 5; i++) {
        cout << "\nEnter City Name: ";
        cin >> c[i].name;
        cout << "Enter Population: ";
        cin >> c[i].population;
    }

    int maxIndex = 0;
    for (int i = 1; i < 5; i++) {
        if (c[i].population > c[maxIndex].population)
            maxIndex = i;
    }

    cout << "\nCity with Highest Population: " << c[maxIndex].name;
    return 0;
}
