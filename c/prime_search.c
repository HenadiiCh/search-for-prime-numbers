#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>
#include <inttypes.h>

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

int main(void) {
    uint64_t start_num = 0;
    uint64_t count = 0;
    
    printf("--- Prime Number Search ---\n");
    printf("Enter the starting number: ");
    if (scanf("%" SCNu64, &start_num) != 1) {
        printf("Invalid input. Exiting.\n");
        return 1;
    }

    printf("How many prime numbers to find in this run: ");
    if (scanf("%" SCNu64, &count) != 1) {
        printf("Invalid input. Exiting.\n");
        return 1;
    }

    uint64_t current = start_num;
    
    while (true) {
        uint64_t found = 0;
        
        printf("\nSearching for %" PRIu64 " primes starting from %" PRIu64 "...\n", count, current);
        
        while (found < count) {
            if (is_prime(current)) {
                printf("%" PRIu64 "\n", current);
                found++;
            }
            
            // Prevent overflow of 64-bit unsigned integer
            if (current == UINT64_MAX) {
                printf("\nReached the maximum limit of 64-bit unsigned integers.\n");
                return 0;
            }
            current++;
        }

        // Ask user if they want to continue
        char choice;
        printf("\nDo you want to continue searching for more primes? (y/n): ");
        if (scanf(" %c", &choice) != 1) break;
        
        if (choice == 'y' || choice == 'Y') {
            printf("How many MORE prime numbers to find: ");
            if (scanf("%" SCNu64, &count) != 1) {
                printf("Invalid input. Exiting.\n");
                return 1;
            }
        } else {
            printf("Exiting program.\n");
            break;
        }
    }
    
    return 0;
}
