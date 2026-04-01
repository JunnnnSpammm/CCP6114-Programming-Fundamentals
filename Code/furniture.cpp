#include <iostream>
#include <iomanip>

int main(){
    int americanConlonialSold, modernSold, frenchClassicalSold;
    float americanConlonialTotal, modernTotal, frenchClassicalTotal, total;

    std::cout << std::setprecision(2) << std::fixed << std::showpoint;

    std::cout << "Please input the number of American Colonial chairs sold\n";
    std::cin >> americanConlonialSold;

    std::cout << "Please input the number of French classical chairs sold\n";
    std::cin >> modernSold;

    std::cout << "Please input the number of French classical chairs sold\n";
    std::cin >> frenchClassicalSold;

    americanConlonialTotal = americanConlonialSold * 85;
    modernTotal = modernSold * 57.5;
    frenchClassicalTotal = frenchClassicalSold * 127.75;
    total = americanConlonialTotal + modernTotal + frenchClassicalTotal;

    std::cout << "The total sales of American Colonial chairs $" << americanConlonialTotal << std::endl;
    std::cout << "The total sales of modern chairs $" << modernTotal << std::endl;
    std::cout << "The total sales of French Classical chairs $" << frenchClassicalTotal << std::endl;
    std::cout << "The total sales of all chairs $" << total << std::endl;

    return 0;
}