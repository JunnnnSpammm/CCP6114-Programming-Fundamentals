#include <iostream>
#include <vector>
#include <cmath>

int main() {
    int a, b;

    // Get a
    do {
        std::cout << "From integer a ( a must be greater than 1 ) :\n";
        std::cin >> a;
    } while (a <= 1);

    // Get b
    do {
        std::cout << "To integer b ( b must be greater than or equal to a ) :\n";
        std::cin >> b;
    } while (b < a);

    std::vector<int> primes;
    for (int i = a; i <= b; i++) {
        if (i < 2)
            continue;

        bool found = true;

        for (int j = 2; j <= sqrt(i); j++) {
            if (i % j == 0)
                found = false;
        }

        if (found) primes.push_back(i);
    }

    // Displaying all prime number
    for (int i = 0; i < primes.size(); ++i) {
        std::cout << primes[i] << " ";
    }
    
    std::cout << std::endl << primes.size() << " prime numbers.\n";

    return 0;
}