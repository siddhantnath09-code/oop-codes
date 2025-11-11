#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream fin("First.txt");
    string word, key;
    int count = 0;
    cin >> key;
    while(fin >> word)
        if(word == key) count++;
    cout << count;
    return 0;
}
