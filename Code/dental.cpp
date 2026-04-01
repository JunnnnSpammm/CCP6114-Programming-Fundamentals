#include <iostream>
using namespace std;

float calculateBill(float a, float b, float c);
float calculateBill(float a, float b);

int main(){
    int member;
    float serviceCharge, testCharge, medicineCharge, totalBill;

    cout << "Please input a one if you are a member of the dental plan\n";
    cout << "Input any other number if you are not\n";
    cin >> member;

    if (member == 1){
        cout << "Please input the service charge\n";
        cin >> serviceCharge;

        cout << "Please input the test charges\n";
        cin >> testCharge;

        totalBill = calculateBill(serviceCharge, testCharge);

    } else {
        cout << "Please input the service charge\n";
        cin >> serviceCharge;

        cout << "Please input the test charges\n";
        cin >> testCharge;

        cout << "Please input the medicine charges\n";
        cin >> medicineCharge;

        totalBill = calculateBill(serviceCharge, testCharge, medicineCharge);
    }

    cout << "The total bill is $" << totalBill << endl;

    return 0;
}

float calculateBill(float a, float b, float c){
    return a+b+c;
}


float calculateBill(float a, float b){
    return a+b;
}