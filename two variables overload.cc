#include <iostream>
using namespace std;

class Adder {
private:
    int value;

public:
    // Constructor to initialize the value
    Adder(int v = 0) : value(v) {}

    // Overload the + operator
    Adder operator+(const Adder &other) {
        return Adder(value + other.value);
    }

    // Function to display the value
    void display() const {
        cout << "Value: " << value << endl;
    }
};

int main() {
    int value1, value2;

    // Taking input from the user
    cout << "Enter the first value: ";
    cin >> value1;
    cout << "Enter the second value: ";
    cin >> value2;

    // Creating Adder objects with user input
    Adder a1(value1);
    Adder a2(value2);

    // Using the overloaded + operator to add two objects
    Adder a3 = a1 + a2;

    // Displaying the result
    cout << "Result after adding: ";
    a3.display();

    return 0;
}

