#include <iostream>

// Iterative method using a loop
unsigned long long factorialIterative(int n) {
    if (n < 0) return 0; // Undefined for negative numbers
    
    unsigned long long result = 1;
    for (int i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}

// Recursive method using a function call stack
unsigned long long factorialRecursive(int n) {
    if (n < 0) return 0;      // Undefined for negative numbers
    if (n <= 1) return 1;     // Base cases: 0! = 1 and 1! = 1
    
    return n * factorialRecursive(n - 1); // Recursive step
}

int main() {
    int num;
    std::cout << "Enter a non-negative integer (0-20): ";
    std::cin >> num;

    if (num < 0 || num > 20) {
        std::cout << "Error: Please enter a number between 0 and 20 to prevent data overflow.\n";
        return 1;
    }

    std::cout << "[Iterative] Factorial of " << num << " = " << factorialIterative(num) << "\n";
    std::cout << "[Recursive] Factorial of " << num << " = " << factorialRecursive(num) << "\n";

    return 0;
}
