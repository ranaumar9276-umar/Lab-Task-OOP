#include <iostream>
#include <cmath>

using namespace std;
struct Circle {
    int radius;
    Circle(int r) : radius(r) {}
    double calculateCircumference() const {
        return 2 * M_PI * radius;
    }
    double calculateArea() const {
        return M_PI * radius * radius;
    }
};

int main() {
    int radius;
    cout << "Enter the radius of the circle: ";
    cin >> radius;
    Circle circle(radius);
    double circumference = circle.calculateCircumference();
    double area = circle.calculateArea();
    cout << "Circumference of the circle: " << circumference << endl;
    cout << "Area of the circle: " << area << endl;

    return 0;
}