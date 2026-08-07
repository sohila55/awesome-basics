#include <iostream>
using namespace std;


/*
 *
  *Read 2 integers, A and B, and print out statements based on the following
  cases:
  ○ If both are odd, print out their product,  A*B
  ○ If both are even, print out the result of the following division:  A/B   (assume B != 0)
  ○ If the first number is odd, and the second is even, then print the sum of A and B: A+B
  ○ If the first number is even, and the second is odd, then print out: A-B
  ● Example input ⇒ output:
  ○ 5 7 => 35
  ○ 12 2 => 6
  ○ 5 6 => 11
  ○ 12 3 => 9
   *
 *
 *
 */


int main() {

int num1 , num2 ;
    cin >> num1 >> num2 ;

    if (num1 %2 != 0 && num2 %2 != 0) {
        cout << num1 * num2 ;
    }else if (num1 % 2 == 0 && num2 % 2 == 0) {
        cout << num1 / num2 ;
    }else if (num1 % 2 !=0 && num2 % 2 == 0) {
        cout << num1 + num2 ;
    }else if (num1 % 2 == 0 && num2 % 2 != 0) {
        cout << num1-num2 ;
    }


    return 0;
}