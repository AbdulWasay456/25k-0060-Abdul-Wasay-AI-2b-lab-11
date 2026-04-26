#include <iostream>
#include <string>
using namespace std;

class OutOfBoundsException {};

template <typename T>
class SmartArray {
    T* arr;
    int size;

public:
    SmartArray(int s) {
        size = s;
        arr = new T[size];
    }

    ~SmartArray() {
        delete[] arr;
    }

    T& operator[](int index) {
        if (index < 0 || index >= size) {
            throw OutOfBoundsException();
        }
        return arr[index];
    }

    void input() {
        for (int i = 0; i < size; i++) {
            cin >> arr[i];
        }
    }
};

int main() {
    int n;
    cout << "Array size: ";
    cin >> n;

    SmartArray<int> intArr(n);
    cout << "Enter elements: ";
    intArr.input();

    try {
        cout << "Accessing index 2: " << intArr[2] << endl;
        cout << "Accessing index 5: " << endl;
        cout << intArr[5] << endl;
    }
    catch (OutOfBoundsException) {
        cout << "OutOfBoundsException caught: Invalid index access attempted!" << endl;
    }

    cout << endl;

    SmartArray<string> strArr(3);
    cout << "Enter 3 strings: ";
    strArr.input();

    try {
        cout << "Accessing index 1: " << strArr[1] << endl;
    }
    catch (OutOfBoundsException) {
        cout << "OutOfBoundsException caught: Invalid index access attempted!" << endl;
    }

    return 0;
}
