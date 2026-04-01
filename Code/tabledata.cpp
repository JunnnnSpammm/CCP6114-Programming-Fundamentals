// This program will bring in two prices and two quantities of items
// from the keyboard and print those numbers in a formatted chart.

// Francis Tan Jing Xuan (252UC241TM)

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
   float price1, price2, price3;           // The price of 2 items
   int   quantity1, quantity2, quantity3;  // The quantity of 2 items

   cout << setprecision(2) << fixed << showpoint;
   cout << "Please input the price and quantity of the first item" << endl;

   // Fill in the input statement that reads in price1 and
   // quantity1 from the keyboard.
   cin >> price1 >> quantity1;

   // Fill in the prompt for the second price and quantity.
   cout << "Please input the price and quantity of the second item" << endl;

   // Fill in the input statement that reads in price2 and
   // quantity2 from the keyboard.
   cin >> price2 >> quantity2;

   cout << "Please input the price and quantity of the third item" << endl;
   cin >> price3 >> quantity3;

   cout << setw(15) << "PRICE" << setw(12) << "QUANTITY\n\n";

   // Fill in the output statement that prints the first price
   // and quantity. Be sure to use setw() statements.
   cout << setw(15) << price1 << setw(3) << quantity1 << endl;

   // Fill in the output statement that prints the second price
   // and quantity.
   cout << setw(15) << price2 << setw(3) << quantity2 << endl;
   cout << setw(15) << price3 << setw(3) << quantity3 << endl;

   return 0;
}