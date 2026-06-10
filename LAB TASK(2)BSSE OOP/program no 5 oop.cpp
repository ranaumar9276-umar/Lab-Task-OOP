#include <iostream>

using namespace std;
struct Date {
    int day;
    int month;
    int year;
    Date(int d, int m, int y) : day(d), month(m), year(y) {}
};
class DateCalculator {
public:
    static int calculateDaysDifference(const Date& date1, const Date& date2) {
        int days1 = dateToDays(date1);
        int days2 = dateToDays(date2);
        return days2 - days1;
    }

private:
    static int dateToDays(const Date& date) {
        int days = date.day;
        days += date.year * 365;
        days += (date.year / 4) - (date.year / 100) + (date.year / 400); 
        days += cumulativeDaysInMonth(date.month, date.year);
        return days;
    }
    static int cumulativeDaysInMonth(int month, int year) {
        const int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        int cumulativeDays = 0;
        for (int i = 1; i < month; ++i) {
            cumulativeDays += daysInMonth[i];
            if (i == 2 && isLeapYear(year)) 
                cumulativeDays++;
        }
        return cumulativeDays;
    }
    static bool isLeapYear(int year) {
        return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    }
};

int main() {
    int day1, month1, year1;
    cout << "Enter first date (day month year): ";
    cin >> day1 >> month1 >> year1;
    Date date1(day1, month1, year1);
    int day2, month2, year2;
    cout << "Enter second date (day month year): ";
    cin >> day2 >> month2 >> year2;
    Date date2(day2, month2, year2);
    int daysDifference = DateCalculator::calculateDaysDifference(date1, date2);
    cout << "Number of days between the two dates: " << daysDifference << endl;

    return 0;
}