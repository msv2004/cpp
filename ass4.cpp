#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    string result = "";
    for (int i = 0; i < str.length(); i++) {
        char c = str[i];
        if (!isspace(c)) {
            result += c;
        }
    }

    cout << "String with spaces removed: " << result << endl;

    return 0;
}

