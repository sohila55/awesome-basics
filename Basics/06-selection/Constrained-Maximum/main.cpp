#include <iostream>
using namespace std;

/*
    Given 3 integers, you have to find the largest one - but, it must be < 100
    ○ Print -1 if there is no such number
    ● Input:
    ○ 22 90 115 ⇒ 90
    ■ Here [20 90] are the only ones < 100. Maximum (20, 90) = 90
    ○ 200 300 400 ⇒ -1
    ■ All of them are >= 100, so there’s no answer from our integers  (-1)
    ○ 50 100 150 ⇒ 50
    ■ Only 50 is < 100
    ○ 10 30 20 ⇒ 30
    ■ All 3 numbers are < 100, and their maximum is 3
 *
 *
 */

int main() {

int num1 , num2 , num3 ;
    cin >> num1 >> num2 >> num3;

    if (num1 >= 100 && num2 >= 100 && num3 >= 100) {
        cout<< "-1" ;
    }else {
       if (num1 >= 100 && num2 < 100 && num3 < 100) { /// num1 > 100
           if (num1 > num2 ) {
               cout<< num1 ;
           }else if (num2 > num1) {
               cout<< num2 ;
           }
       }else if (num1 >= 100 && num2 >= 100 && num3 < 100) { /// num1 && num2 > 100
           cout<< num3 ;
       }else if (num1 >= 100 && num2 < 100 && num3 >= 100) { /// num1 & num3 > 100
           cout<< num2 ;
       }else if (num1 < 100 && num2 >= 100 && num3 < 100) {   // num2 >100
           if (num1 > num3) {
               cout<< num1 ;
           }else if (num3 > num1) {
               cout<< num3 ;
           }
       }else if (num1 < 100 && num2 < 100 && num3 >= 100) {  /// num3 > 100
           if (num1 > num2) {
               cout<< num1 ;
           }else if (num2 > num1) {
               cout<< num2 ;
           }
       }else if (num1 < 100 && num2 >= 100 && num3 >= 100) {
           cout<< num1 ;
       }else if (num1 < 100 && num2 < 100 && num3 < 100) {
           if (num1 > num3 && num1 > num2) {
               cout<< num1 ;
           }else if (num2 > num1 && num2 > num3) {
               cout<< num2 ;
           }else if (num3 > num1 && num3 > num2) {
               cout<< num3 ;
           }
       }
    }
    return 0;
}