#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    cout << "Enter the number of strings: ";
    cin >> n;
    cin.ignore();
    string arr[n];
    for (int i = 0; i < n; i++) {
        cout << "Enter string " << i + 1 << ": ";
        getline(cin, arr[i]);
    }
    cout << "Reversed strings:" << endl;
    for (int i = 0; i < n; i++) {
        string reversedStr = "";
        for (int j = arr[i].length() - 1; j >= 0; j--) {
            reversedStr += arr[i][j];
        }
        cout << reversedStr << endl;
    }
    return 0;
}

