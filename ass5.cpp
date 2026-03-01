#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    stringstream ss(str);
    int count = 0;
    string word;

    while (ss >> word) {
        count++;
    }

    cout << "Number of words in the string: " << count << endl;

    return 0;
}

