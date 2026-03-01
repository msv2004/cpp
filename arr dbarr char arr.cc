#include <iostream>
using namespace std;

void printArray(int arr[], int size) {
    cout << "Integer array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void printArray(double arr[], int size) {
    cout << "Double array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void printArray(char arr[], int size) {
    cout << "Character array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int size;

    cout << "Enter size of the integer array: ";
    cin >> size;
    int intArr[size];
    cout << "Enter elements of the integer array: ";
    for (int i = 0; i < size; i++) {
        cin >> intArr[i];
    }
    printArray(intArr, size);

    cout << "Enter size of the double array: ";
    cin >> size;
    double doubleArr[size];
    cout << "Enter elements of the double array: ";
    for (int i = 0; i < size; i++) {
        cin >> doubleArr[i];
    }
    printArray(doubleArr, size);

    cout << "Enter size of the character array: ";
    cin >> size;
    char charArr[size];
    cout << "Enter elements of the character array: ";
    for (int i = 0; i < size; i++) {
        cin >> charArr[i];
    }
    printArray(charArr, size);

    return 0;
}

