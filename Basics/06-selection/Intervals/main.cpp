#include <iostream>
using namespace std;

/*
      *Read in a number X, then read in 6 numbers: s1, e1, s2, e2, s3, e3   (s < e)
      ○ These 6 numbers make up 3 intervals
      ○ Each interval is a range [start, end]
      ○ X is within a range if start <= X <= end
      ○ e.g. 7 is in the range [5, 12], but isn’t in [10, 20]
      ● Print out how many intervals within which
      X can be found
      ● Input:
      ○ 7        1 10    5 6     4 40  ⇒  2
      ■ Number 7 exists within 2 of the intervals:  [1, 10] and [4, 40]
      ○ 10    5 15     6 100    3 30 ⇒ 3
      ■ 10 exists within all 3 intervals:  [5 15], [6 100], [3 30]
      ○ 10    100 200    100 101   120 170 ⇒ 0       [X doesn’t exist within any interval
       *
 *
 *
 */

int main() {
int X , s1,s2,s3 , e1,e2,e3  ,res=0;
    cin>>X;
    cin>>s1>>e1;
    cout<<endl;
    cin>>s2>>e2;
    cout<<endl;
    cin>>s3>>e3;
    cout<<endl;

    if (X>=s1 && X<=e1) {
        res++;
    }if (X>=s2 && X<=e2) {
        res++;
    }if (X>=s3 && X<=e3) {
        res++;
    }
    cout<<res<<endl;

    return 0;
}