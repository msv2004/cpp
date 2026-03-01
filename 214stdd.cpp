#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Student {
private:
    string course;
    int rollNo;
    char grade;
    string name;
    double marks;

public:
    Student() {
        cout << "Enter course: ";
        cin >> course;
        cout << "Enter roll number: ";
        cin >> rollNo;
        cout << "Enter grade: ";
        cin >> grade;
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Consume the newline character
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter marks: ";
        cin >> marks;
    }

    ~Student() {
        cout << "Destructor called. Student details for roll number " << rollNo << " destroyed." << endl;
    }

    void displayDetails() {
        cout << "Student Details:" << endl;
        cout << "Course: " << course << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Grade: " << grade << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    int n;
    cout << "Enter the number of students: ";
    cin >> n;

    vector<Student> students;

    for (int i = 0; i < n; ++i) {
        cout << "\nEnter details for student " << i + 1 << ":" << endl;
        Student student;
        students.push_back(student);
    }

    cout << "\nStudent Details:" << endl;
    for (const Student& student : students) {
        student.displayDetails();
        cout << endl;
    }

    return 0;
}

