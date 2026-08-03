#include <iostream>
using namespace std;

/*
 *
    * The sum of the numbers from 1 to N has a nice
    formula: n * (n+1) / 2
     For example, the sum from 1 to 6 = 1 + 2 + 3 + 4 + 5 + 6 = 6 * 7 / 2 = 21
     Simple
    proof
     In this program, you will read 2 integers (start and end), such that
     0 <= start <= end <= 1000
     Print the sum of the numbers from 1 to end
     Print the sum of the numbers from start to end  (simple idea)
     See the next picture
 *
 **/

int main() {

    int start , end , sum1 , sum2 , sub ;
    cout<< "start and end :";
    cin>> start >>  end ;
    sum1 = end*(end+1)/2;
    sub= start*(start-1)/2;

    sum2 =(end*(end+1)/2)-sub;

    cout<<"sum from 1 to end = "<<sum1 <<endl;
    cout<<"sum from start to end = "<<sum2 <<endl;

    return 0;
}

