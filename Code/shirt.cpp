#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int amount;
    float costPerShirt = 12;

    cout << setprecision(2) << fixed << showpoint;
    cout << "How many shirts would you like ?\n";
    cin >> amount;

    if (amount >= 31){
        costPerShirt = costPerShirt * 0.75;
    }
    else if (amount >= 21){
        costPerShirt = costPerShirt * 0.80;
    }
    else if (amount >= 11){
        costPerShirt = costPerShirt * 0.85;
    }
    else if (amount >= 5){
        costPerShirt = costPerShirt * 0.90;
    }

    float total = amount * costPerShirt;

    if (amount < 0){
        cout << "Invalid Input: Please enter a nonnegative integer\n";
    }
    else{
        cout << "The cost per shirt is $" << costPerShirt << " and the total cost is $" << total << endl;
    }

    return 0;
}