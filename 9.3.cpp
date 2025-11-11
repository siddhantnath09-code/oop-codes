#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream fin("First.txt");
    string word;
    int count = 0;
    while(fin >> word) count++;
    cout << count;
    return 0;
}
