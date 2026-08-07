#include <iostream>
using namespace std;


/*
 *
      *Read 10 integers, then find which of them has the biggest value, and print it
      ● Example input:
      ○ 1  67  -9  88  -45  129  90  65  77  34 ⇒ 129
      ● Restriction: avoid defining 10 separate integer variables to do this.  Try to use
      a maximum of TWO integer variables!
      ○ If this constraint is a little difficult; code it as you wish
       *
 */

int main () {

    int res , num;
    cin >> res;

    cin >> num; if (num> res)  res=num ;
    cin >> num; if (num> res)  res=num ;
    cin >> num; if (num> res)  res=num ;
    cin >> num; if (num> res)  res=num ;
    cin >> num; if (num> res)  res=num ;
    cin >> num; if (num> res)  res=num ;
    cin >> num; if (num> res)  res=num ;
    cin >> num; if (num> res)  res=num ;
    cin >> num; if (num> res)  res=num ;

    cout << res << endl;
    return 0;
}