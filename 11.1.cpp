#include <iostream>
#include <vector>
using namespace std;

template <class T>
class MyVector {
private:
    vector<T> vec;

public:
    MyVector(initializer_list<T> list) {
        for (auto &val : list)
            vec.push_back(val);
    }
    void modify(int index, T newValue) {
        if (index >= 0 && index < vec.size())
            vec[index] = newValue;
        else
            cout << "Invalid index!" << endl;
    }
    void multiply(T scalar) {
        for (auto &val : vec)
            val *= scalar;
    }

    void display() const {
        cout << "(";
        for (size_t i = 0; i < vec.size(); ++i) {
            cout << vec[i];
            if (i != vec.size() - 1)
                cout << ", ";
        }
        cout << ")" << endl;
    }
};

int main() {
    MyVector<int> v = {10, 20, 30, 40};

    cout << "Original Vector: ";
    v.display();

    v.modify(2, 100);
    cout << "After modification: ";
    v.display();

    v.multiply(2);
    cout << "After scalar multiplication: ";
    v.display();

    return 0;
}
