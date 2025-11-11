#include <iostream>
using namespace std;

class Book {
public:
    string title;
    string author;
    float price;

    void getData() {
        cout << "Enter Title: ";
        cin >> title;
        cout << "Enter Author: ";
        cin >> author;
        cout << "Enter Price: ";
        cin >> price;
    }

    void display() {
        cout << "\nTitle: " << title;
        cout << "\nAuthor: " << author;
        cout << "\nPrice: " << price << endl;
    }
};

int main() {
    Book b, *ptr;
    ptr = &b;
    ptr->getData();
    ptr->display();
    return 0;
}
