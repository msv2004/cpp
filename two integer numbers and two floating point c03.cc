#include <iostream>
using namespace std;

class Adder {
public:
    int add(int a, int b) { return a + b; }
    double add(double a, double b) { return a + b; }
};

int main() {
    Adder adder;
    int int1, int2;
    double double1, double2;

    cout << "Enter two integers: ";
    cin >> int1 >> int2;
    cout << "Enter two floating-point numbers: ";
    cin >> double1 >> double2;

    cout << "Sum of integers: " << adder.add(int1, int2) << endl;
    cout << "Sum of floating-point numbers: " << adder.add(double1, double2) << endl;

    return 0;
}

