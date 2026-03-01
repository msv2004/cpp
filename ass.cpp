#include <iostream>
#include <string>
using namespace std;

bool isVowel(char c) {
    c = tolower(c); 
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

int main() {
    string inputString;
    cout << "Enter a string: ";
    getline(cin, inputString);

    string result = "";

    for (int i = 0; i < inputString.length(); i++) {
        if (!isVowel(inputString[i])) {
            result += inputString[i];
        }
    }

    cout << "String with vowels removed: " << result << endl;

    return 0;
}

