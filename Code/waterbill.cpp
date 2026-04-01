#include <iostream>
using namespace std;

int main(){
    float quarter1, quarter2, quarter3, quarter4;

    cout << "Please input your water bill for quarter 1:\n";
    cin >> quarter1;

    cout << "Please input your water bill for quarter 2:\n";
    cin >> quarter2;

    cout << "Please input your water bill for quarter 3:\n";
    cin >> quarter3;

    cout << "Please input your water bill for quarter 4:\n";
    cin >> quarter4;

    float avg = (quarter1 + quarter2 + quarter3 + quarter4) / 4;
    cout << "Your average monthly bill is $" << avg << ". ";

    if (avg > 75){
        cout << "You are using excessive amounts of water\n";
    }
    else if (avg >= 25){
        cout << "You are using a typical amount of water\n";
    }
    else{
        cout << "You are conserving water\n";
    }

    return 0;
}