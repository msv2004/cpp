#include <iostream>
#include <vector>
#include <stdexcept>
using namespace std;

int findElement(const vector<int> &vec, int target) {
    if (vec.empty()) {
        throw runtime_error("Vector is empty");
    }

    for (int i = 0; i < vec.size(); i++) {
        if (vec[i] == target)
            return i;
    }

    return -1; 
}

int main() {
    vector<int> numbers;
    numbers.push_back(10);
    numbers.push_back(20);
    numbers.push_back(30);
    numbers.push_back(40);
    numbers.push_back(50);

    try {
        int index = findElement(numbers, 30);
        if (index != -1)
            cout << "Element found at index " << index << endl;
        else
            cout << "Element not found" << endl;
    } catch (const runtime_error &e) {
        cout << e.what() << endl;
        cout << "Returning default value -1" << endl;
    }

    return 0;
}

