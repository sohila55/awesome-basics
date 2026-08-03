#include <iostream>
using namespace std;

/*
    * Write a program that reads two integers: num1 and num2
    ○ E.g. let’s say we read in num1 as 7 and num2 as 231
    ● Your task is to  swap the values of num1 and num2!
    ○ Swap means to exchange them
    ○ So, this means num1 will take the value 231, and num2 takes the value
     *
 */
int main() {
  int num1 , num2, swap ;
    cout<<"num 1 is : ";

    cin>>num1 ;
    cout<<"num 2 is : ";

    cin>>num2 ;
    swap = num1 ;
    num1 = num2 ;
    num2 = swap ;
    cout<<"num 1 is : "<<num1 << endl;
    cout<<"num 2 is : "<<num2<<endl;


    return 0;
}