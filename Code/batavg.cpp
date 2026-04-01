// This program will determine the batting average of a player.
// The number of hits and at bats are set internally in the program.

// Francis Tan Jing Xuan (252UC241TM)

#include <iostream>
using namespace std;

const int AT_BAT = 421;
const int HITS = 123;

int main()
{
   float batAvg;

   batAvg = static_cast<double>(HITS) / static_cast<double>(AT_BAT); // an assignment statement 
   cout << "The batting average is " << batAvg << endl;              // output the result

   return 0;
}