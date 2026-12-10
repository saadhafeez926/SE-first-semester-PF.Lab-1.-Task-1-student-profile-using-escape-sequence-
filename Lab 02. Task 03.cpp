#include<iostream>
using namespace std;

int main()
{
 int quiz_1 = 18;
 // changed name of variable for expected output and also the first capital letter
 char grade = 'B';
 //char is written in single quotettion 
 double cgpa = 3.45;
 // wrong data type is used (double instead of int)
 const int Pass_marks = 50;
 //c++ is a case sensitive language so changed capital letters to small
 //PASS_MARKS = 40; this variable is already declared and initialized
 int semester=1;
 
 cout << "Quiz 1  \t: " << quiz_1<< endl;
 cout << "Grade   \t: " << grade << endl;
 cout << "CGPA    \t: " << cgpa <<endl;
 cout << "Pass marks\t: " << Pass_marks<< endl;
 cout << "Semester\t: " << semester << endl;
    return 0;
}
