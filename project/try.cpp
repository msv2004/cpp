#include <iostream>
#include <graphics.h>  // WinBGIm graphics library
#include <conio.h>     // For _getch()

using namespace std;

// Perfect Number Check
bool isPerfect(int num) {
    int sum = 0;
    for (int i = 1; i <= num / 2; ++i) {
        if (num % i == 0) {
            sum += i;
        }
    }
    return sum == num;
}

// Armstrong Number Check
bool isArmstrong(int num) {
    int originalNum = num, remainder, result = 0;
    while (originalNum != 0) {
        remainder = originalNum % 10;
        result += remainder * remainder * remainder;
        originalNum /= 10;
    }
    return result == num;
}

// Function to display text on the graphics window
void displayText(const char* message, int x, int y, int color) {
    setcolor(color);
    outtextxy(x, y, message);
}

int main(){
    // Initialize the graphics mode
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    int num;
    
    // Get user input
    cout << "Enter a number: ";
    cin >> num;
    
    // Display user input in graphics window
    char numStr[20];
    sprintf(numStr, "Number: %d", num);
    displayText(numStr, 100, 50, WHITE);

    // Check if the number is perfect
    if (isPerfect(num)) {
        displayText("The number is Perfect", 100, 100, GREEN);
    } else {
        displayText("The number is not Perfect", 100, 100, RED);
    }

    // Check if the number is Armstrong
    if (isArmstrong(num)) {
        displayText("The number is Armstrong", 100, 150, GREEN);
    } else {
        displayText("The number is not Armstrong", 100, 150, RED);
    }

    // Drawing some shapes
    setcolor(BLUE);
    circle(300, 300, 100); // Circle

    setcolor(RED);
    rectangle(150, 200, 450, 400); // Rectangle

    setcolor(GREEN);
    line(100, 100, 500, 500); // Diagonal line

    // Hold the window until a key is pressed
    _getch();

    // Close the graphics mode
    closegraph();

    return 0;
}

