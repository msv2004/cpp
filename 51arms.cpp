#include <iostream>
#include <cmath>
using namespace std;

class ArmstrongChecker {
public:
    ArmstrongChecker(int num) {
        originalNumber = num;
    }

    bool isArmstrong() {
        int sum = 0;
        int temp = originalNumber;
        while (temp > 0) {
            int digit = temp % 10;
            sum += pow(digit, 3); 
            temp /= 10;
        }
        return (sum == originalNumber);
    }

private:
    int originalNumber;
};

int main() {
    int num;

    cout << "Enter a number to check if it's an Armstrong number: ";
    cin >> num;

    ArmstrongChecker checker(num);

    if (checker.isArmstrong()) {
        cout << num << " is an Armstrong number." << endl;
    } else {
        cout << num << " is not an Armstrong number." << endl;
    }

    return 0;
}

