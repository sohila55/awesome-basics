#include <iostream>
using namespace std;

/*
 *
    * Given 3 integers, sort (order) them in ascending order, then print them out
    ● Input ⇒ output:
    ○ 1 2 3 ⇒ 1 2 3
    ○ 1 3 2 ⇒ 1 2 3
    ○ 2 1 3 ⇒ 1 2 3
    ○ 2 3 1 ⇒ 1 2 3
    ○ 3 1 2 ⇒ 1 2 3
    ○ 3 2 1 ⇒ 1 2 3
    ● Notice how there are precisely 6 possible permutations of 3 numbers
     *
     *
 *
 *
 */



int main() {

    int num1 , num2 ,num3 ;
    cin >> num1 >> num2 >> num3 ;

///// 3 > 2 && 3>1 && 2>1
    if ((num3 > num2 && num3 > num1)&& (num2 > num1 )) {
        cout<< num1 << " "<< num2 << " "<< num3 << endl ;
    }
    //// 2 > 1 && 2 > 3 && 1 < 3
    else if ((num2 > num1 && num2 > num3)&& (num1 < num3 ) ) {
        cout<< num1 << " "<< num3 << " "<< num2<< endl ;
    }
    //// 3 > 1 && 3 > 2 && 1 > 2
    else if((num3 > num2 && num3 > num1)&& (num1>num2)) {
        cout<< num2 << " "<< num1 << " "<< num3 << endl ;
    }
    //// 2 > 1 && 2 > 1 && 1 > 3

    else if((num2 > num1 && num2 > num3)&& (num1 > num3)) {
        cout<< num3 << " "<< num1 << " "<< num2<< endl ;
    }
    //// 1 > 3 && 1 > 2 && 3 > 2

    else if((num1 > num2 && num1 > num3)&& (num3 > num2)) {
        cout<< num2 << " "<< num3 << " "<< num1 << endl ;
    }
    ///// 1 > 2 && 1>3 && 2>3

    else if ((num1 > num2 && num1 > num3)&& (num2 > num3 )) {
        cout<< num3 << " "<< num2 << " "<< num1 << endl ;
    }


    return 0;
}