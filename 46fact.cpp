#include <iostream>
using namespace std;

unsigned long long factorial(int n) {
    if (n < 0) {
        return 0;
		    }
    if (n == 0 || n == 1) {
        return 1;
    }
    unsigned long long result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int num;

    cout << "Enter a non-negative integer to find its factorial: ";
    cin >> num;

    unsigned long long result = factorial(num);

    cout << "The factorial of " << num << " is: " << result << endl;

    return 0;
}

