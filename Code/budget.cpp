// This program reads in from the keyboard a record of financial information
// consisting of a person�s name, income, rent, food costs, utilities and
// miscellaneous expenses. It then determines the net money
// (income minus all expenses)and places that information in a record
// which is then written to an output file.

// PLACE YOUR NAME HERE

#include <fstream>
#include <iostream>
#include <iomanip>
using namespace std;

const int NAMESIZE = 15;
const int MAXREC = 20;

struct	budget	// declare a structure to hold name and financial information
{
	char name[NAMESIZE + 1];
	float income;		// person's monthly income 
	float rent;			// person's monthly rent
	float food;			// person's monthly food bill 
	float utilities;	// person's monthly utility bill 
	float miscell;		// person's other bills
	float net;			// person's net money after bills are paid
};

typedef budget recordtype[MAXREC];

int main()
{
	char choice;
	fstream indata;
	ofstream outdata;	// output file of
						// student. 

	indata.open("income.dat", ios::out | ios::binary);	// open file as binary
														// output.

	outdata.open("student.out");	// output file that we
									// will write student
									// information to. 

	outdata << left << fixed << setprecision(2);	// left indicates left
													// justified for fields 

	// write information to output file
	outdata << setw(20) << "Name" << setw(10) << "Income" << setw(10) << "Rent"
		    << setw(10) << "Food" << setw(15) << "Utilities" << setw(15)
		    << "Miscellaneous" << setw(10) << "Net Money" << endl << endl;

	recordtype person;	// defines person to be a record
	char more = 'Y';
	int totalrecs = 0;

	while (more == 'Y' || more == 'y')
	{
		cout << "Enter the following information" << endl;
		cout << "Person's name: ";
		cin.getline(person[totalrecs].name, NAMESIZE);

		cout << "Income: ";
		cin >> person[totalrecs].income;

		// FILL IN CODE TO READ IN THE REST OF THE FIELDS:
		// rent, food, utilities AND miscell TO THE person RECORD

		cout << "Rent: ";
		cin >> person[totalrecs].rent;

		cout << "Food: ";
		cin >> person[totalrecs].food;

		cout << "Utilities: ";
		cin >> person[totalrecs].utilities;

		cout << "Miscellaneous: ";
		cin >> person[totalrecs].miscell;

		// find the net field
		person[totalrecs].net = person[totalrecs].income - person[totalrecs].rent - person[totalrecs].food - person[totalrecs].utilities - person[totalrecs].miscell; // FILL IN CODE TO DETERMINE NET INCOME (income - expenses)

		// write this record to the file
		// Fill IN CODE TO WRITE THE RECORD TO THE FILE indata (one instruction)
		indata.write((char *)&person, sizeof(person));

		indata.close();

		// FILL IN THE CODE TO REOPEN THE indata FILE, NOW AS AN INPUT FILE.
		indata.open("income.dat", ios::in);

		// FILL IN THE CODE TO READ THE RECORD FROM indata AND PLACE IT IN THE
		indata.read((char *)&person, sizeof(person));

		cout << "Enter a Y if you would like to input more data" << endl;
		cin >> more;
		cin.ignore();
	}

	cout << "That's all the infomation" << endl;

	for (int count=0; count < totalrecs; count++)
	{
    	indata.read((char *)&person[count], sizeof(person[count]));  // reads record from a file
 
    	// output individual information
    	outdata << setw(20) << person[count].name;
    	outdata << setw(10) << person[count].income;
    	outdata << setw(10) << person[count].rent;
    	outdata << setw(10) << person[count].food;
    	outdata << setw(15) << person[count].utilities;
    	outdata << setw(15) << person[count].miscell;
    	outdata << setw(10) << person[count].net<<endl;
	}

	return 0;
}