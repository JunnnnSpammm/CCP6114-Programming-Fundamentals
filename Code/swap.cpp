#include <iostream>
using namespace std;

void swap(float& number1, float& number2);

int main(){
    float first, second;

    cout << "Enter the first number\n";
    cout << "Then hit enter\n";
    cin >> first;

    cout << "Enter the second number\n";
    cout << "Then hit enter\n";
    cin >> second;

    cout << "You input the numbers as " << first << " and " << second << endl;
    swap(first, second);
    cout << "After swapping, the first number has the value of " << first << " which was the value of the second number\n";
    cout << "The second number has the value of " << first << " which was the value of the first number.\n";

    return 0;
}

void swap(float& number1, float& number2){
    float temp = number1;

    number1 = number2;
    number2 = temp;
}