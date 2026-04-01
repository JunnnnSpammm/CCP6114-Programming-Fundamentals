#include <iostream>
#include <iomanip>

int main(){
    float totalSales, stateTax, localTax;

    std::cout << std::setprecision(2) << std::fixed << std::showpoint;

    std::cout << "Please input the total sales for the month\n";
    std::cin >> totalSales;

    std::cout << "Please input the state tax percentage in decimal form (.02 for 2%)\n";
    std::cin >> stateTax;

    std::cout << "Please input the local tax percentage in decimal form (.02 for 2%)\n";
    std::cin >> localTax;

    float totalTax = 1 + stateTax + localTax;

    float postTax = totalSales / totalTax;
    float stateTaxAmount = postTax * stateTax;
    float localTaxAmount = postTax * localTax;

    std::cout << "The Total sales for the month is $" << totalSales << std::endl;
    std::cout << "Total sales without tax is $" << postTax << std::endl;
    std::cout << "The State tax for the month is $" << stateTaxAmount << std::endl;
    std::cout << "The Local tax for the month is $" << localTaxAmount << std::endl;

    return 0;
}