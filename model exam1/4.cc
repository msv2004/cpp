#include <iostream>
using namespace std;

class Vehicle {
protected:
    int speed;
    int fuel;

public:
    Vehicle(int s, int f) : speed(s), fuel(f) {}
};

class Car : public Vehicle {
public:
    Car(int s, int f) : Vehicle(s, f) {
        cout << "Car initialized with speed " << speed << " and fuel " << fuel << endl;
    }
};

class Bike : public Vehicle {
public:
    Bike(int s, int f) : Vehicle(s, f) {
        cout << "Bike initialized with speed " << speed << " and fuel " << fuel << endl;
    }
};

int main() {
    Car myCar(120, 50);
    Bike myBike(80, 15);

    return 0;
}

