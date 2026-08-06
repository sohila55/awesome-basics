#include <iostream>
using namespace std;

/*
    *Write a program that reads a positive integer and prints the sum of its last 3
    digits.
    ● Input ⇒ output examples:
    ○ 15
    ○ 125
    ⇒ 6
    ⇒ 8
    ○ 1000    ⇒  0
    ○ 1001    ⇒ 1
    ○ 1234    ⇒ 9
    ○ 99999  ⇒ 27
     *
 *
 *
 */


int main() {
  int num ;
    cin >> num;

    int  digit1 = num%10;
    int digit11= num/10;
    int digit2 = digit11%10;
    int digit21= digit11/10;
    int digit3 = digit21%10;
    int digit31= digit21/10;
    int sum = digit1 + digit2 + digit3;
    cout << sum << endl;

    return 0;
}