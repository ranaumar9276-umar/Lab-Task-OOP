#include <iostream>
#include <string>

using namespace std;
struct Student {
    string name;
    int rollNumber;
    float marks;
    Student(string n, int roll, float m) : name(n), rollNumber(roll), marks(m) {}
};

int main() {
    const int numStudents = 5; 
    for (int i = 0; i < numStudents; ++i) {
        cout << "Enter details for student " << i + 1 << ":" << endl;
        cout << "Name: ";
        cout << "Roll Number: ";
        cin >> students[i].rollNumber;
        cout << "Marks: ";
        cin >> students[i].marks;
    }
    int highestMarksIndex = 0;
    for (int i = 1; i < numStudents; ++i) {
        if (students[i].marks > students[highestMarksIndex].marks) {
            highestMarksIndex = i;
        }
    }
    cout << "Student with the highest marks:" << endl;
    cout << "Name: " << students[highestMarksIndex].name << endl;
    cout << "Roll Number: " << students[highestMarksIndex].rollNumber << endl;

    return 0;
}