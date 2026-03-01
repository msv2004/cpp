#include <iostream>
#include <string>
#include <sstream>
#include <vector>
using namespace std;
int main() {
    string inputString, wordToDelete;
    cout << "Enter a string: ";
    getline(cin, inputString);
    cout << "Enter the word you want to delete: ";
    cin >> wordToDelete;
    stringstream ss(inputString);
    vector<string> words;
    string word;
    while (ss >> word) {
        words.push_back(word);
    }
    string result = "";
    for (int i = 0; i < words.size(); i++) {
        if (words[i] != wordToDelete) {
            result += words[i];
            if (i < words.size() - 1) {
                result += " ";
            }
        }
    }
    cout << "String with '" << wordToDelete << "' removed: " << result << endl;
    return 0;
}

