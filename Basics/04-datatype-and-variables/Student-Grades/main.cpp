#include <iostream>
using namespace std;
/*
*  Write a program that reads in the information for 2 students about their math
exam
 For each student read: their name, id and grade
 The name and id are BOTH strings, and neither string contains spaces
 Print out the information for each student
 Print the average grade
 See the next picture

 *
 **/
int main() {
  string name1 , name2 ,id1 , id2 ;
    int grade1 , grade2, average ,sum;

    // name 1
    cout <<"what is student 1 name: " ;
    cin>>name1 ;
    cout<< endl;

    // name2
    cout <<"what is student 2 name: " ;
    cin>>name2 ;
    cout<< endl;

    // id 1
    cout <<" His id" ;
    cin>>id1 ;
    cout<< endl;

    // id 2
    cout <<" His id" ;
    cin>>id2 ;
    cout<< endl;

    // grade 1
    cout<<"His math exam grade:";
    cin>> grade1 ;
    cout<< endl;

    //grade 2
    cout<<"His math exam grade:";
    cin>> grade2 ;
    cout<< endl;
     sum = grade1 + grade2 ;
    average= sum/2;

    cout<<"Average grade is " << average ;




    return 0;

}