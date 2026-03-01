#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string subject;
    string course;
    int rollNo;
    string name;

public:
    Student() {
        cout << "Enter subject: ";
        cin >> subject;
        cout << "Enter course: ";
        cin >> course;
        cout << "Enter roll number: ";
        cin >> rollNo;
        cout << "Enter name: ";
        cin.ignore(); 
        getline(cin, name);
        cout << "Student details initialized." << endl;
    }

    ~Student() {
        cout << "Destructor called. Student details for roll number " << rollNo << " destroyed." << endl;
    }

    void displayDetails() {
        cout << "Student Details:" << endl;
        cout << "Subject: " << subject << endl;
        cout << "Course: " << course << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Name: " << name << endl;
    }
};

int main() {
    Student student;
    student.displayDetails();
    return 0;
}

