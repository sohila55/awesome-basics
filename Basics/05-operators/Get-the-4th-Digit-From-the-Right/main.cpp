#include <iostream>
using namespace std;



/*
    *Write a program that reads a positive integer, and prints out the 4th digit
    from the right side of that integer. If no such digit exists, print 0
    ● Inputs => outputs
    ○ 15 => 0
    ○ 125 => 0
    ○ 1000 => 1
    ○ 5001 => 5
    ○ 1234 => 1
    ○ 654321 => 4
    ○ 99999 => 9

 *
 */


int main() {

    int number;
    cin >> number;

   int fDigit = number / 1000;
    fDigit= fDigit % 10;

    cout << fDigit << endl;

    return 0;
}