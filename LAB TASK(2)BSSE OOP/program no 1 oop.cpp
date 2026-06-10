#include <iostream>
#include <cmath>

using namespace std;

struct Point {
    int x;
    int y;
    Point(int x_coord, int y_coord) : x(x_coord), y(y_coord) {}
};

class DistanceCalculator {
public:
    static double calculateDistance(const Point& p1, const Point& p2) {
        int dx = p2.x - p1.x;
        int dy = p2.y - p1.y;
        return sqrt(dx * dx + dy * dy);
    }
};

int main(){

    int x1, y1, x2, y2;
    cout << "Enter coordinates of point 1 (x y): ";
    cin >> x1 >> y1;
    cout << "Enter coordinates of point 2 (x y): ";
    cin >> x2 >> y2;
    
    Point point1(x1, y1);
    Point point2(x2, y2);
    
    double distance = DistanceCalculator::calculateDistance(point1, point2);
    cout << "Distance between the points: " << distance << endl;

    return 0;
}