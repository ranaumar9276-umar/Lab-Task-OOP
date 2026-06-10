#include <iostream>

using namespace std;
struct Time {
    int hours;
    int minutes;
    int seconds;
    Time(int h, int m, int s) : hours(h), minutes(m), seconds(s) {}
};
class TimeCalculator {
public:
    static int calculateTimeDifference(const Time& t1, const Time& t2) {
        int totalMinutes1 = t1.hours * 60 + t1.minutes;
        int totalMinutes2 = t2.hours * 60 + t2.minutes;
        return abs(totalMinutes2 - totalMinutes1);
    }
};

int main() {
    int hours1, minutes1, seconds1;
    cout << "Enter first time (hours minutes seconds): ";
    cin >> hours1 >> minutes1 >> seconds1;
    Time time1(hours1, minutes1, seconds1);
    int hours2, minutes2, seconds2;
    cout << "Enter second time (hours minutes seconds): ";
    cin >> hours2 >> minutes2 >> seconds2;
    Time time2(hours2, minutes2, seconds2);
    int minutesDifference = TimeCalculator::calculateTimeDifference(time1, time2);
    cout << "Difference in minutes between the two times: " << minutesDifference << " minutes" << endl;

    return 0;
}