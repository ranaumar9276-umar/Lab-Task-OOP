#include <iostream>
#include <cmath>

using namespace std;
struct Triangle {
    int sideA;
    int sideB;
    int sideC;
    Triangle(int a, int b, int c) : sideA(a), sideB(b), sideC(c) {}
    bool isRightAngled() const {
        if ((sideA * sideA + sideB * sideB == sideC * sideC) ||
            (sideA * sideA + sideC * sideC == sideB * sideB) ||
            (sideB * sideB + sideC * sideC == sideA * sideA)) {
            return true;
        }
        return false;
    }
};

int main() {
    int sideA, sideB, sideC;
    cout << "Enter the lengths of the three sides of the triangle: ";
    cin >> sideA >> sideB >> sideC;
    Triangle triangle(sideA, sideB, sideC);
    if (triangle.isRightAngled()) {
        cout << "The triangle is a right-angled triangle." << endl;
    } else {
        cout << "The triangle is not a right-angled triangle." << endl;
    }

    return 0;
}