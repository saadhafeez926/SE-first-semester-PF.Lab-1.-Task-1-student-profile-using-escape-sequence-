/* name: saad hafeez 
  roll no: 08
  lab: 03
  task:02*/
#include<iostream>
#include<iomanip>
using namespace std;

int main()
{ int remaining, totalSecond, hours, minutes , seconds;
    cout << "Enter total seconds:" << endl;
    cin >> totalSecond;
    
    hours=totalSecond/3600;
    remaining=totalSecond%3600;
    minutes=remaining/60;
    seconds=remaining%60;
    
    cout << totalSecond<<"="<<hours<<"hours"<<minutes<<"minutes"<<seconds<<"seconds"<< endl;
    
    return 0;
}
