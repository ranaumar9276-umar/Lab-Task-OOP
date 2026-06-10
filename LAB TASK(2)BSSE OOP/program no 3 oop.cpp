#include <iostream>

using namespace std;
struct Rectangle {
    int length;
    int width;
    Rectangle(int l, int w) : length(l), width(w) {}
    int calculateArea() const {
        return length * width;
    }
};

int main() {
    int length1, width1;
    cout << "Enter length and width of rectangle 1: ";
    cin >> length1 >> width1;
    Rectangle rectangle1(length1, width1);
    int length2, width2;
    cout << "Enter length and width of rectangle 2: ";
    cin >> length2 >> width2;
    Rectangle rectangle2(length2, width2);
    int area1 = rectangle1.calculateArea();
    int area2 = rectangle2.calculateArea();
    if (area1 > area2) {
        cout << "Rectangle 1 has a greater area." << endl;
    } else if (area2 > area1) {
        cout << "Rectangle 2 has a greater area." << endl;
    } else {
        cout << "Both rectangles have the same area." << endl;
    }

    return 0;
}