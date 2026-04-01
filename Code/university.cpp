#include <iostream>
using namespace std;

int main(){
    bool inState, room;
    char input;
    int cost;

    cout << "Please input \"I\" if you are in-state or \"O\" if you are out-of-state:\n";
    cin >> input;

    if (input != 'I' && input != 'O'){
        cout << "Invalid input\n";
        return 0;
    }
    inState = (input == 'I') ? true : false;

    cout << "Please input \"Y\" if you require room and board and \"N\" if you do not:\n";
    cin >> input;

    if (input != 'Y' && input != 'N'){
        cout << "Invalid input\n";
        return 0;
    }
    room = (input == 'Y') ? true : false;

    if (inState)
        cost = 3000;
    else
        cost = 4500;

    if (room){
        if (inState)
            cost += 2500;
        else
            cost += 3500;
    }

    cout << "Your total bill for this semester is $" << cost << endl;

    return 0;
}