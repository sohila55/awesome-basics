#include <iostream>
using namespace std;

// /*
//       *
//      * Read an integer N (2 <= N <= 10)
//      ● Then read in N integers.  Find which one of them has the biggest value, and
//      print it
//      ● Input:
//      ○ 5    1 3 2 4 2 ⇒ 4
//      ■ 5 means we read in 5 integers
//      ■ Then we read them [1 3 2 4 2].  From those 5 integers, the maximum value is 4
//      ○ 10   1  67  -9  88  -45  129  90  65  77  34 ⇒ 129
//      ■ Similar to the last homework. This time we are given the first N (10)
//       *
//       *
//       *
//  *
//  */

int main () {

int N , num , res;
    cin >> N;
    cout<<endl;
    cin>> res ;
    if (N>=2) {
        cin>>num ;
        if (num>res) res=num;
    }if (N>=3) {
        cin>>num ;
        if (num>res) res=num;
    }if (N>=4) {
        cin>>num ;
        if (num>res) res=num;
    }if (N>=5) {
        cin>>num ;
        if (num>res) res=num;
    }if (N>=6) {
        cin>>num ;
        if (num>res) res=num;
    }if (N>=7) {
        cin>>num ;
        if (num>res) res=num;
    }if (N>=8) {
        cin>>num ;
        if (num>res) res=num;
    }if (N>=9) {
        cin>>num ;
        if (num>res) res=num;
    }if (N>=10) {
        cin>>num ;
        if (num>res) res=num;
    }

    cout<<res<<endl;
    return 0;
}