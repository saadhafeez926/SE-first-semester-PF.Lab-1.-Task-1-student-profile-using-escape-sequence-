#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;

int main()
{ 
 double weightKg, height, heightM, bmi, heightCm;
 int bmiRounded;
 
    cout << "enter your weight(kg)" << endl;
    cin >> weightKg;
    cout << "enter your height(cm)" << endl;
    cin >> heightCm;
    heightM=heightCm/100;
    bmi=weightKg/pow(heightM,2);
    cout <<fixed<<setprecision(2)<< endl;
    cout << "height(m): "<<heightM<< endl;
    cout << "BMI: "<<bmi<< endl;
    cout << "BMI rounded: "<<static_cast<int>(round(bmi))<< endl;
    return 0;
}
