// This program prints the proverb
// "Now is the time for all good men to come to the aid of their party"
// in a function (procedure) called writeProverb that is called by the main function

// PLACE YOUR NAME HERE

#include <iostream>
using namespace std;

void writeProverb();	// This is the prototype for the writeProverb function 

int main()
{
   // Fill in the code to call the writeProverb function
   for (int x = 1; x <= 10; x++){
      writeProverb();
   }
   
   return 0;
}

// This function prints a proverb
void writeProverb(){
   cout << "Now is the time for all good men to come to the aid of their party\n";
}