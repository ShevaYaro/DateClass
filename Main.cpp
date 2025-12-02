#include <iostream>
#include "Date.h"

using namespace std;

int main() {
    // 1. Create a date object using the default constructor and display the date using the first date format.
    cout << "--- Test Default Constructor ---\n";
    Date d1;
    cout << "Default Date: " << d1.printNumeric() << "\n\n";

    // 2. Create a date object using the constructor with parameters and display the date using the second date format.
    cout << "--- Test 2: Parameter Constructor ---\n";
    Date d2(2, 28, 2009);
    cout << "Date d2: " << d2.printLong() << "\n\n";

    // 3. Use one of your date objects to test the setDate() function and display the result using the third date format.
    cout << "--- Test 3: setDate() ---\n";
    d1.setDate(7, 4, 1776);
    cout << "Date d1 (set to 7/4/1776): " << d1.printEuropean() << "\n\n";

    // 4. Use setDate() to set the date to 13/45/2018 and verify that this date is not accepted.
    cout << "--- Test 4: Invalid Date (13/45/2018) ---\n";
    Date dInvalid;
    dInvalid.setDate(13, 45, 2018);
    cout << "Result: " << dInvalid.printNumeric() << "\n\n";

    // 5. Use setDate() to set the date to 4/31/2000 and verify that this date is not accepted.
    cout << "--- Test 5: Invalid Date (4/31/2000) ---\n";
    dInvalid.setDate(4, 31, 2000);
    cout << "Result: " << dInvalid.printNumeric() << "\n\n";

    // 6. Use setDate() to set the date to 2/29/2009 and verify that this date is not accepted.
    cout << "--- Test 6: Invalid Leap Day (2/29/2009) ---\n";
    dInvalid.setDate(2, 29, 2009);
    cout << "Result: " << dInvalid.printNumeric() << "\n\n";

    // 7. Set d1 to 4/10/2014 and d2 to 4/18/2014 subtract d2 from d1, the result should be 8 days.
    cout << "--- Test 7: Subtraction (Small Gap) ---\n";
    Date dateSub1(4, 18, 2014); // Later date
    Date dateSub2(4, 10, 2014); // Earlier date
    int diff1 = dateSub1 - dateSub2;
    cout << "April 18, 2014 - April 10, 2014 = " << diff1 << " days (Expected: 8)\n\n";

    // 8. Set d1 to 2/2/2006 and d2 to 11/10/2003, subtract d2 from d1, result should be 815.
    cout << "--- Test 8: Subtraction (Large Gap) ---\n";
    Date dateSub3(2, 2, 2006);
    Date dateSub4(11, 10, 2003);
    int diff2 = dateSub3 - dateSub4;
    cout << "2/2/2006 - 11/10/2003 = " << diff2 << " days (Expected: 815)\n\n";

    // 9. Set date to 2/29/2008. Verify Pre-increment -> 3/01/2008. Verify Pre-decrement -> 2/29/2008.
    cout << "--- Test 9: Pre-Increment/Decrement (Leap Year) ---\n";
    Date dLeap(2, 29, 2008);
    cout << "Start: " << dLeap.printNumeric() << endl;
    ++dLeap;
    cout << "After ++d: " << dLeap.printNumeric() << " (Expected: 3/1/2008)" << endl;
    --dLeap;
    cout << "After --d: " << dLeap.printNumeric() << " (Expected: 2/29/2008)" << "\n\n";

    // 10. Repeat previous using Post-decrement and Post-increment.
    cout << "--- Test 10: Post-Increment/Decrement ---\n";
    Date dLeapPost(2, 29, 2008);
    cout << "Start: " << dLeapPost.printNumeric() << endl;
    dLeapPost++;
    cout << "After d++: " << dLeapPost.printNumeric() << " (Expected: 3/1/2008)" << endl;
    dLeapPost--;
    cout << "After d--: " << dLeapPost.printNumeric() << " (Expected: 2/29/2008)" << "\n\n";

    // 11. Reverse the operation
    cout << "--- Test 11: Year Rollover (Post-Inc/Dec) ---\n";
    Date dYear(12, 31, 2024);
    cout << "Start: " << dYear.printNumeric() << endl;
    dYear++;
    cout << "After d++: " << dYear.printNumeric() << " (Expected: 1/1/2025)" << endl;
    dYear--;
    cout << "After d--: " << dYear.printNumeric() << " (Expected: 12/31/2024)" << "\n\n";

    // 12. Repeat previous using Pre-increment and Pre-decrement.
    cout << "--- Test 12: Year Rollover (Pre-Inc/Dec) ---\n";
    Date dYearPre(12, 31, 2024);
    cout << "Start: " << dYearPre.printNumeric() << endl;
    ++dYearPre;
    cout << "After ++d: " << dYearPre.printNumeric() << " (Expected: 1/1/2025)" << endl;
    --dYearPre;
    cout << "After --d: " << dYearPre.printNumeric() << " (Expected: 12/31/2024)" << "\n\n";

    // 13. Use cin >> to read a date.
    // 14. Use cout << to display it.
    cout << "--- Test 13 & 14: Input/Output Operators ---\n";
    Date dUser;
    cout << "Please enter a date below.\n";
    cin >> dUser; 
    cout << "\nYou entered: " << dUser << endl;

    return 0;
}