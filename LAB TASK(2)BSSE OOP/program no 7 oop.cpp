#include <iostream>
#include <string>

using namespace std;
struct Car {
    string make;
    string model;
    int year;
    Car(string m, string mdl, int y) : make(m), model(mdl), year(y) {}
};

int main() {
    const int numCars = 3; 
    car cars[numCars];
    for (int i = 0; i < numCars; ++i) {
        cout << "Enter details for car " << i + 1 << ":" << endl;
        cout << "Make: ";
        getline(cin >> ws, cars[i].make);
        cout << "Model: ";
        getline(cin >> ws, cars[i].model);
        cout << "Year: ";
        cin >> cars[i].year;
    }
    int newestCarIndex = 0;
    for (int i = 1; i < numCars; ++i) {
        if (cars[i].year > cars[newestCarIndex].year) {
            newestCarIndex = i;
        }
    }
    cout << "Details of the car with the newest model year:" << endl;
    cout << "Make: " << cars[newestCarIndex].make << endl;
    cout << "Model: " << cars[newestCarIndex].model << endl;
    cout << "Year: " << cars[newestCarIndex].year << endl;

    return 0;
}