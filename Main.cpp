#include <iostream>
#include "Date.h"
using namespace std;

int main() {

    cout << "Test default constructor: ";
    Date d1;
    cout << d1.printNumeric() << "\n\n";

    cout << "Test constructor with valid date: ";
    Date d2(2, 28, 2009);
    cout << d2.printNumeric() << "\n\n";

    cout << "Test constructor with invalid month (45, 2, 2009): ";
    Date d3(45, 2, 2009);
    cout << d3.printNumeric() << "\n\n";

    cout << "Test constructor with invalid day (2, 29, 2009): ";
    Date d4(2, 29, 2009);
    cout << d4.printNumeric() << "\n\n";

    cout << "Test setDate with bad month (13): ";
    Date d5;
    d5.setDate(13, 1, 2000);
    cout << d5.printNumeric() << "\n\n";

    cout << "Test setDate with bad day (4, 31, 2009): ";
    Date d6;
    d6.setDate(4, 31, 2009);
    cout << d6.printNumeric() << "\n\n";

    cout << "Test for leap year with bad date (2/29/2009): ";
    Date d7(2, 29, 2009);
    cout << d7.printNumeric() << "\n\n";

    cout << "Test for leap year with good date (2/29/2008): ";
    Date d8(2, 29, 2008);
    cout << d8.printNumeric() << "\n\n";

    cout << "Test the print formats:\n\n";
    cout << d8.printLong() << endl;
    cout << d8.printEuropean() << endl;

    return 0;
}