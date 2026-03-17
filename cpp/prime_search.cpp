#include <iostream>
#include <cstdint>
#include <limits>

/**
 * Checks if a given number is prime.
 * Optimized using the 6k +/- 1 rule.
 */
bool is_prime(uint64_t n) {
    // 0 and 1 are not prime numbers
    if (n <= 1) return false;
    // 2 and 3 are prime numbers
    if (n <= 3) return true;
    
    // Divisibility by 2 or 3
    if (n % 2 == 0 || n % 3 == 0) return false;
    
    // Check for prime using 6k +/- 1 rule up to the square root of n
    for (uint64_t i = 5; i <= n / i; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    
    return true;
}

int main() {
    uint64_t start_num = 0;
    uint64_t count = 0;
    
    std::cout << "--- Prime Number Search ---\n";
    std::cout << "Enter the starting number: ";
    if (!(std::cin >> start_num)) {
        std::cout << "Invalid input. Exiting.\n";
        return 1;
    }

    std::cout << "How many prime numbers to find in this run: ";
    if (!(std::cin >> count)) {
        std::cout << "Invalid input. Exiting.\n";
        return 1;
    }

    uint64_t current = start_num;
    
    while (true) {
        uint64_t found = 0;
        
        std::cout << "\nSearching for " << count << " primes starting from " << current << "...\n";
        
        while (found < count) {
            if (is_prime(current)) {
                std::cout << current << "\n";
                found++;
            }
            
            // Prevent overflow of 64-bit unsigned integer
            if (current == std::numeric_limits<uint64_t>::max()) {
                std::cout << "\nReached the maximum limit of 64-bit unsigned integers.\n";
                return 0;
            }
            current++;
        }

        char choice;
        std::cout << "\nDo you want to continue searching for more primes? (y/n): ";
        if (!(std::cin >> choice)) break;
        
        if (choice == 'y' || choice == 'Y') {
            std::cout << "How many MORE prime numbers to find: ";
            if (!(std::cin >> count)) {
                std::cout << "Invalid input. Exiting.\n";
                return 1;
            }
        } else {
            std::cout << "Exiting program.\n";
            break;
        }
    }
    
    return 0;
}
