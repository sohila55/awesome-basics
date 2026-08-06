#include <iostream>
using namespace std;
/*
    *Write a program that reads in 5 real numbers and prints out the following:
    ○ A) Their average
    ○ B) The sum of the first 3 numbers divided by the sum of the last 2 numbers
    ○ C) The average of the first 3 numbers divided by the average of the last 2 numbers
    ○ What is the mathematical relationship between B and C?
    ● Expected results from the input 1 2 3 4 5
    ○ 3
    ○ 0.666666667
    ○ 0.444444444
     *
 */



int main() {
int num1 , num2 , num3 , num4 , num5 ;
    cout<<"num1 is:";
    cin>>num1;
    cout<<"num2 is:";
    cin>>num2;
    cout<<"num3 is:";
    cin>>num3;
    cout<<"num4 is:";
    cin>>num4;
    cout<<"num5 is:";
    cin>>num5;
    cout<<"average is:";
    cout<<(num1+num2+num3+num4+num5)/5<<endl;
    double sum1 = num1+num2+num3;
     double sum2 = num4+num5;
    double avg1 = sum1/3;
    double avg2 = sum2/2;
    cout<<"Sums is:";
  cout<<(sum1/sum2)<<endl;
    double res = avg1/avg2;
    cout<<"Averages is:";
    cout<<res<<endl;

    return 0;
}