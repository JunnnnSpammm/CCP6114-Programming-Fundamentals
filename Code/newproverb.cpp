// This program will allow the user to input from the keyboard
// whether the last word to the following proverb should be party or country:
// "Now is the time for all good men to come to the aid of their ___"
// Inputting a 1 will use the word party. Any other number will use the word country.

// PLACE YOUR NAME HERE

#include <iostream>
#include <string>
using namespace std;

// Fill in the prototype of the function writeProverb.
void writeProverb(int number, bool& validInput);

int main()
{
   int wordCode;
   bool validInput = false;

   cout << "Given the phrase:" << endl;
   cout << "Now is the time for all good men to come to the aid of their ___"
       << endl;

   cout << "Input a 1 if you want the sentence to be finished with party"
       << endl;
   cout << "Input any other number for the word country" << endl;

   cout << "Please input your choice now" << endl;
   
   while (!validInput){
    cin >> wordCode; 
    cout << endl;

    writeProverb(wordCode, validInput);
   }

   return 0;
}

//   ******************************************************************************
//   writeProverb
//
//   task:     This function prints a proverb. The function takes a number
//             from the call. If that number is a 1 it prints "Now is the time
//             for all good men to come to the aid of their party."
//             Otherwise, it prints "Now is the time for all good men
//             to come to the aid of their country."
//   data in:  code for ending word of proverb (integer)
//   data out: no actual parameter altered
//
//   *****************************************************************************

void writeProverb(int number, bool& validInput)
{
   if (number == 1){
    cout << "Now is the time for all good men to come to the aid of their party.\n";
    validInput = true;
   } else if (number == 2){
    cout << "Now is the time for all good men to come to the aid of their country.\n";
    validInput = true;
   } else {
    cout << "I'm sorry but that is an incorrect choice; Please input a 1 or 2\n";
   }
}
