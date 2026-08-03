#include <iostream>
using namespace std;

/*
    *Given 8 space-separated integers, find the sum of those in even places and
    the sum of those in odd places.
    ○ Note: ‘Even places’ means the 2nd, 4th, 6th and 8th numbers
              ‘Odd places’ includes the 1st, 3rd, 5th and 7th numbers.
    ○ Note: the 8 numbers will be on the same line
    ○ Note: Don’t print any welcome or ‘goodbye’ messages.
    ● Input: 11 2 7 9 12 -8 3 -1
    ● Output: 2 33
    ● Example explanation:
    ○ 2 + 9 + (-8) + (-1) = 2  for the even places
    ○ 11 + 7 + 12 + 3 = 33   for the odd place
     *
 *
 *
 **/


int main() {

int num1 , num2 , num3 , num4 , num5 , num6 , num7 , num8  , oddSum , evenSum ;
    cin >> num1
     >> num2
     >> num3
     >> num4
     >> num5
     >> num6
     >> num7
     >> num8 ;
    oddSum= num1 + num3  + num5 + num7;
    evenSum=  num2 + num4 + num6 + num8;
    cout << oddSum << " "<< evenSum << endl;
    return 0;
}