#include <iostream>
using namespace std;


/*
    Write a program that reads in 2 real numbers, a and b, and then divides
    them (a/b), but prints out only the fraction part
    ● Input: 201 25
    ● Output: 0.04
    ○ Notice: 201 / 25 = 8.04
    ○ We only want the fraction part: 0.0 *
 **/


int main() {

    int a, b;
    cout<<"a is :"<<endl;
    cin >> a ;
    cout<<"b is :"<<endl;
    cin >> b;
double remainder = a % b;
    double fraction = remainder/b ;

    cout<<"fraction is :"<<fraction<<endl;



    return 0;
}


