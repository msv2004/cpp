#include <iostream>
using namespace std;

class DynamicArray {
    int *arr;
    int size;

public:
    DynamicArray(int s) : size(s) {
        arr = new int[size];
        for (int i = 0; i < size; i++) {
            arr[i] = i + 1;  
        }
    }

    ~DynamicArray() {
        delete[] arr;
    }

    void display() {
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    DynamicArray dynArr(size);
    dynArr.display();

    return 0;
}

