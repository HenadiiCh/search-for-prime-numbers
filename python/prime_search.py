"""
Prime Number Search
This script searches for prime numbers sequentially.
"""

def is_prime(n: int) -> bool:
    """
    Checks if a given number is prime.
    Optimized using the 6k +/- 1 rule.
    """
    if n <= 1:
        return False
    if n <= 3:
        return True
        
    # Divisibility by 2 or 3
    if n % 2 == 0 or n % 3 == 0:
        return False
        
    # Check for prime using 6k +/- 1 rule up to the square root of n
    i = 5
    while i * i <= n:
        if n % i == 0 or n % (i + 2) == 0:
            return False
        i += 6
        
    return True

def main():
    print("--- Prime Number Search ---")
    
    try:
        start_num = int(input("Enter the starting number: "))
        count = int(input("How many prime numbers to find in this run: "))
    except ValueError:
        print("Invalid input. Please enter valid integers. Exiting.")
        return

    current = start_num
    
    while True:
        found = 0
        print(f"\nSearching for {count} primes starting from {current}...")
        
        while found < count:
            if is_prime(current):
                print(current)
                found += 1
            current += 1
            
        choice = input("\nDo you want to continue searching for more primes? (y/n): ").strip().lower()
        
        if choice == 'y':
            try:
                count = int(input("How many MORE prime numbers to find: "))
            except ValueError:
                print("Invalid input! Exiting program.")
                break
        else:
            print("Exiting program.")
            break

if __name__ == "__main__":
    try:
        main()
    except KeyboardInterrupt:
        print("\nProgram interrupted by user. Exiting.")
