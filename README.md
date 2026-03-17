# Prime Number Search

This is a self-learning project created by **Henadii Chalyi**, Student at TU Wien.

## About The Project

The goal of this project is to compute prime numbers iteratively, avoiding heavy memory consumption to prevent system crashes during long computational runs. The underlying algorithm does not store the previously calculated prime numbers but outputs them immediately upon calculation, ensuring O(1) memory usage regardless of how far the search progresses.

The program allows the user to:
1. Define a specific initial whole number from which the algorithm begins searching for primes.
2. Define how many prime numbers to discover within a single execution cycle.
3. Pause execution and ask whether to gracefully exit or continue the search for a specified amount of additional prime numbers.

To showcase language proficiency and ensure cross-platform learning, the identical logical algorithm relies fully on optimized native mathematical logic without relying on external packages, and has been implemented across three different environments:
- **C**
- **C++**
- **Python**

## Project Structure

```
.
├── c/
│   └── prime_search.c      # C implementation
├── cpp/
│   └── prime_search.cpp    # C++ implementation
├── python/
│   └── prime_search.py     # Python implementation
└── README.md               # Project documentation
```

## Functionality & Algorithm

The prime validation function applies the `6k +/- 1` rule, vastly increasing checking speed compared to standard iterative division by excluding multiples of `2` and `3`. Since the code prints the prime directly upon matching, it avoids building out-of-memory array structures even when processing millions of prime variables.

## How To Run

### C Implementation
Use an available C compiler (such as GCC) to compile and run the source file logic:
```bash
gcc -O3 -Wall -Wextra c/prime_search.c -o c_prime_search
./c_prime_search
```

### C++ Implementation
Use an available C++ compiler (such as G++) to compile and run:
```bash
g++ -O3 -Wall -Wextra cpp/prime_search.cpp -o cpp_prime_search
./cpp_prime_search
```

### Python Implementation
Given a preconfigured Python environment, simply execute the script directly:
```bash
python python/prime_search.py
```

## Author
**Henadii Chalyi**  
Student, TU Wien
