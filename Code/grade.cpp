#include <iostream>
#include <cmath>

int main(){
    float grade1, grade2, grade3;

    std::cout << "Please input the first grade\n";
    std::cin >> grade1;

    std::cout << "Please input the second grade\n";
    std::cin >> grade2;

    std::cout << "Please input the third grade\n";
    std::cin >> grade3;

    float avg = (grade1+grade2+grade3)/3;
    avg = round(avg*100)/100;

    std::cout << "The average of the three grades is " << avg << std::endl;

    return 0;
}