#include <iostream>
using namespace std;


/*
    *Read in 4 numbers representing 2 intervals, and print out the numbers
    showing where both intervals intersect. If they don’t intersect, print -1
    ● Input:
    ○ 1 6     3 8    ⇒ 3  6
    ■ Interval [1 6] and [3 8] only intersects at [3, 6]
    ■ Why: interval [1, 6] has the numbers: {1, 2, 3, 4, 5, 6}
    ■ And: interval [3, 8] contains the numbers: {3, 4, 5, 6, 7, 8}
    ■ So, the full shared range is {3, 4, 5, 6}, which means the intersection points are at [3, 6]
    ○ 1 15  20 30 ⇒ -1
     *
     *
 *
 *
 *
 */

int main() {
int num1 , num2, num3 , num4 ;
int start =0, end=0 ;
    cin >> num1 >> num2 >> num3 >> num4 ;
   if (num1 >= num3 ) {
       start = num1 ;
   }else if (num3 >= num1) {
       start = num3 ;
   } if (num2 >= num4) {
       end = num4 ;
   }else if (num4 >= num2) {
       end = num2 ;
   }
    if (start > end) {
        cout<< "-1";
    }else if (start <= end) {
        cout<< start << " "<< end ;
    }

    return 0;
}