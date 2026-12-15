 /* name:saad hafeez 
    roll no:08.
    lab:03.
    task:04.*/
 #include<iostream>
 using namespace std;
 int main()
{
 int quiz1 = 7, quiz2 = 8, quiz3 = 9;
 double fahrenheit = 98.6;
 int obtained = 45, total = 60;
 int bonus = 10;
 double leftover;

 double average = (quiz1 + quiz2 + quiz3) / 3;//add brackets to values above division because without it division will happen first and make it zero.
 double celsius = 5.0 / 9.0* (fahrenheit - 32);// division of two integers 5 and 9 gives 0.5 so compiler only reads 0 so to avoid this we have to write 5 and 9 in decimal. 
 double percentage = (double)obtained / total * 100;//both obtained and total is integer and gives 0.75 so compiler only reads 0 so to avoid this we have to make one value double to avoid error.
  bonus += 5;// invalid use of assignment operator 
  leftover = 17 % 4;// % operator is not used in double it is only used in int.
 
  cout << "Average .  : " << average << endl;
  cout << "Celsius.   : " << celsius << endl;
  cout << "Percentage : " << percentage << endl;
  cout << "Bonus      : " << bonus << endl;
  cout << "Leftover.  : " << leftover << endl;
 return 0;
 }
