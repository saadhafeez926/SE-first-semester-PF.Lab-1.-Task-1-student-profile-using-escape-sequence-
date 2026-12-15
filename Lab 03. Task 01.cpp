/* name: saad hafeez 
  roll no: 08
  lab 03 
  task 01 */
#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

int main()
{ double const TAX_RATE=0.18;
  string itemName;
  int tax, total, unitPrice, quantity, subTotal;
    cout << "Item Name:" << endl;
    getline(cin,itemName);
    cout << "Unit price" << endl;
    cin >> unitPrice;
    cout << "Quantity" << endl;
    cin >> quantity;
    
    
    subTotal=unitPrice*quantity,
    tax=subTotal*TAX_RATE,
    total=subTotal+tax,
    cout << "----------- BILL -----------" << endl;
    cout <<fixed<<setprecision(2)<<endl;
    cout << "Item:      "<<itemName << endl;
    cout << "Subtotal:  "<<subTotal << endl;
    cout << "Tax(18%):  "<<tax << endl;
    cout << "Total:     "<<total<< endl;
    cout << "----------------------------" << endl;
    return 0;
}
