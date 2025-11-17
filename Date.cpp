#include "Date.h"
#include <iostream>

Date::Date(int m, int d, int y) {
    setDate(m, d, y);
}

void Date::setDate(int m, int d, int y) {
    // Validate month
    if (m < 1 || m > 12) {
        cout << "Month invalid\n";
        month = 1;
        day = 1;
        year = 1900;
        return;
    }

    // Validate day
    int maxDay = lastDay(m, y);
    if (d < 1 || d > maxDay) {
        cout << "Day invalid\n";
        month = 1;
        day = 1;
        year = 1900;
        return;
    }

    month = m;
    day = d;
    year = y;
}

bool Date::isLeapYear() const {
    return isLeapYear(year);
}

bool Date::isLeapYear(int y) const {
    return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}

int Date::lastDay() const {
    return lastDay(month, year);
}

int Date::lastDay(int m, int y) const {
    switch (m) {
    case 1: case 3: case 5: case 7:
    case 8: case 10: case 12:
        return 31;
    case 4: case 6: case 9: case 11:
        return 30;
    case 2:
        return isLeapYear(y) ? 29 : 28;
    default:
        return 31;
    }
}

string Date::printNumeric() const {
    return to_string(month) + "/" + to_string(day) + "/" + to_string(year);
}

string Date::printLong() const {
    static string months[] = { "", "January", "February", "March", "April",
                               "May", "June", "July", "August",
                               "September", "October", "November", "December" };

    return months[month] + " " + to_string(day) + ", " + to_string(year);
}

string Date::printEuropean() const {
    static string months[] = { "", "January", "February", "March", "April",
                               "May", "June", "July", "August",
                               "September", "October", "November", "December" };

    return to_string(day) + " " + months[month] + " " + to_string(year);
}