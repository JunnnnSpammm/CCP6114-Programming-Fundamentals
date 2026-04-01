// This program uses hours, pay rate, state tax and fed tax to determine gross
// and net pay.
 
#include<fstream>
#include<iostream>
#include<iomanip>
using namespace std;
 
int main()
{
   ifstream payFile;
   ofstream outPay;
 
   float gross;
   float net;
   float hours;
   float payRate;
   float stateTax;
   float fedTax;
 
	outPay.open("out.dat");

    cout << fixed << setprecision(2) << showpoint;
	// Fill in the code to open payfile and attach it to the physical file
	// named payroll.dat
    payFile.open("payroll.dat");
 
	// Fill in code to write a conditional statement to check if payfile
	// does not exist.
 
	if (!payFile)
	{
		cout << "Error opening file. \n";
		cout << "It may not exist where indicated" << endl;
		return 1;
	}
 
   cout << "Payrate      Hours    Gross Pay       Net Pay"
		<< endl   << endl;
 
	// Fill in code to prime the read for the payfile file.
 
	payFile >> hours;
 
	// Fill in code to write a loop condition to run while payfile has more
	// data to process.
 
	while (payFile)
	{
    	payFile >> payRate >> stateTax >> fedTax;
 
    	gross = payRate * hours;
 
    	net = gross - (gross * stateTax) - (gross * fedTax);
 
    	outPay << payRate
			<< setw(15) << hours
			<< setw(12) << gross
			<< setw(12) << net
			<< endl;
 
	// Fill in the code to finish this with the appropriate
	// variable to be input
 
    	payFile >> hours;
	}
 
	payFile.close();
	outPay.close();
	
	return 0;
}