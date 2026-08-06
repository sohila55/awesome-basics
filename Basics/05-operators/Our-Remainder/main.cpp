#include <iostream>
using namespace std;

/*
 *
  * We know that N % M computes the remainder of dividing N by M
  ● Write a program that reads in 2 positive integers, and print out the remainder
  without using the modulus operator %
  ● Input: 27 12
  ● Output: 3
  ○ Remember, in mathematics: 27 % 12 = 3
   *
 */

int main() {
int num1 ,num2 ;
    cout<< "num1 is :";
    cin>>num1 ;
    cout<< "num2 is :";
    cin>>num2 ;
    /// remainder without %
    double remainder = num1-(num1/num2)*num2;
    cout<< "remainder is :"<<remainder<<endl;
    return  0;

}