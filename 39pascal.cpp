#include <iostream>
using namespace std;

void printPascalTriangle(int n) {
    for (int line = 1; line <= n; line++) {
        int num = 1; 
        for (int i = 0; i < (n - line); i++) {
            cout << " ";
        }

        for (int j = 1; j <= line; j++) {
            cout << num << " ";
            num = num * (line - j) / j;
        }

        cout << endl;
    }
}

int main() {
    int n;

    cout << "Enter the number of rows for Pascal's Triangle: ";
    cin >> n;

    if (n < 0) {
        cout << "Invalid input. Please enter a non-negative number of rows." << endl;
    } else {
        cout << "Pascal's Triangle with " << n << " rows:" << endl;
        printPascalTriangle(n);
    }

    return 0;
}

