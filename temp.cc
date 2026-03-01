#include <iostream>
using namespace std;

float toCelsius(float fahrenheit) {
    return (fahrenheit - 32) * 5.0/9.0;
}

float toFahrenheit(float celsius) {
    return (celsius * 9.0/5.0) + 32;
}

int main() {
    float temp;
    int choice;
    
    cout << "Choose conversion: \n1. Celsius to Fahrenheit\n2. Fahrenheit to Celsius\n";
    cin >> choice;

    if (choice == 1) {
        cout << "Enter temperature in Celsius: ";
        cin >> temp;
        cout << "Temperature in Fahrenheit: " << toFahrenheit(temp) << endl;
    } else if (choice == 2) {
        cout << "Enter temperature in Fahrenheit: ";
        cin >> temp;
        cout << "Temperature in Celsius: " << toCelsius(temp) << endl;
    } else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}

