// This program will output the circumference and area
// of the circle with a given radius.

// Francis Tan Jing Xuan (252UC241TM)

#include <iostream>
using namespace std;

const int LENGTH = 8;
const int WIDTH = 3;

int main()
{
	int area;							// definition of area of rectangle 
	int perimeter;						// definition of perimeter 
	area = LENGTH * WIDTH;				// computes area
	perimeter = 2 * (LENGTH + WIDTH);	// computes perimeter

	// Fill in the code for the cout statement that will output (with description)
	// the area
	cout << "The area of the rectangle is " << area << endl;

	// Fill in the code for the cout statement that will output (with description)
	// the perimeter of the rectangle
	cout << "The perimeter of the rectangle is " << perimeter;

	return 0;
}