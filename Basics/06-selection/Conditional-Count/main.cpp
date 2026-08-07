#include <iostream>
using namespace std;

/*
 *
     *Write a program that reads in a number X, and then other 5 numbers. Print
     out two values:
     ○ 1)  How many numbers <= X
     ○ 2)  How many numbers > X
     ○ Can you see any relationship between these two outputs?
     ● Input:
     ○ 10       300 1 5 100 200
     ○ Output: 2 3
     ○ Explanation
     ○ 2 numbers (1, 5) are <= 10
     ○ 3 numbers (100, 200, 300) are > 10
 *
 *
 *
 */

int main() {

    int x , num1 , num2 , num3 , num4 , num5 , moreNum=0 , lessNum=0;
    cin >> x;
    cin >> num1>>num2>>num3>>num4>>num5;

    if (num1 > x ) {

        moreNum +=1;
    } if (num2 > x ) {
        moreNum +=1;
    } if (num3 > x ) {
        moreNum +=1;
    } if (num4 > x ) {
        moreNum +=1;
    } if (num5 > x ) {
        moreNum +=1;
    } if (num1 <= x ) {
        lessNum +=1;
    } if (num2 <= x ) {
        lessNum +=1;
    } if (num3 <= x ) {
        lessNum +=1;
    } if (num4 <= x ) {
        lessNum +=1;
    } if (num5 <= x ) {
        lessNum +=1;
    }
    cout << moreNum << endl;
    cout << lessNum << endl;

    return 0;

}