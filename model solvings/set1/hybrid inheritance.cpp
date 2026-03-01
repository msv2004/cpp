#include <iostream>
using namespace std;

// Base class 1
class Father {
public:
    void showFather() {
        cout << "This is Father." << endl;
    }
};

// Base class 2
class Mother {
public:
    void showMother() {
        cout << "This is Mother." << endl;
    }
};

// Derived class
class Child : public Father, public Mother {
public:
    void showChild() {
        cout << "This is Child." << endl;
    }
};

// Derived class 2
class Grandchild : public Child {
public:
    void showGrandchild() {
        cout << "This is Grandchild." << endl;
    }
};

int main() {
    Grandchild myGrandchild;
    myGrandchild.showFather();   // Inherited from Father
    myGrandchild.showMother();   // Inherited from Mother
    myGrandchild.showChild();    // Inherited from Child
    myGrandchild.showGrandchild(); // Defined in Grandchild class
    return 0;
}

