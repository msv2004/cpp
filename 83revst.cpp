#include <iostream>
#include <string>

using namespace std;

int main() {
    string inputString, reversedString;

    cout << "Enter a string: ";
    getline(cin, inputString); 

    int length = inputString.length();

    for (int i = length - 1; i >= 0; i--) {
        reversedString += inputString[i];
    }

    cout << "Reversed string: " << reversedString << endl;

    return 0;
}

