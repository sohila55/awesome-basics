#include <iostream>
using namespace std;


/*
 *
 ● Assume a year is 12 months, but each month is 30 days
 ○ So, a year has 360 (12*30) days
 ● Read in a positive integer.  This will be a whole number of days,
 representing someone’s age in days. Print 3 numbers:
 ○ Total years     total months    total remaining days
 ● Input ⇒ output examples:
 ○ 360       1 0 0                                   360 days total 1 year exactly
 ○ 30         0 1 0                                   30 days make up 1 month precisely
 ○ 10         0 0 10
 This is just days: a 10-day old infant!
 ○ 391       1 1 1                                   391 = 360 + 30 + 1 = 1 year, 1 month, 1 day
 ○ 61         0 2 1                                   61 = 2*30 + 1
 ○ 200       0 6 20                                 200 = 30*6 + 20
 ○ 1000    2 9 10                                  1000 = 2*360 + 9*30 + 10
 ○ 5000     13 10 20
  *
 *
 *
 */

int main() {


 int number ;
 cout << "Enter a number : ";
 cin >> number;

 int years = number/360;
 int newYears = number-years*360;
 int months = newYears/30;
 int  newMonths = newYears-months*30;
 int days = newMonths;

  cout << years << endl;
 cout << months << endl;
 cout << days << endl;


 return 0;
}