#include <iostream>
#include <string>

using namespace std;
struct Employee {
    string name;
    int age;
    float salary;
    Employee(string n, int a, float s) : name(n), age(a), salary(s) {}
};

int main() {
    const int numEmployees = 3; 
    Employee employees[numEmployees];
    for (int i = 0; i < numEmployees; ++i) {
        cout << "Enter details for employee " << i + 1 << ":" << endl;
        cout << "Name: ";
        getline(cin >> ws, employees[i].name);
        cout << "Age: ";
        cin >> employees[i].age;
        cout << "Salary: ";
        cin >> employees[i].salary;
    }
    float totalSalary = 0.0;
    for (int i = 0; i < numEmployees; ++i) {
        totalSalary += employees[i].salary;
    }
    float averageSalary = totalSalary / numEmployees;
    cout << "Average salary of the employees: " << averageSalary << endl;

    return 0;
}