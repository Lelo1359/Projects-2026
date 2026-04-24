#include "UserInterface.h"
#include "MathUtils.h"
#include "SeriesCalc.h"
#include "SequenceOps.h"
#include <iostream>
#include <iomanip>

void displayFactorial() {
    std::cout << "Enter n for factorial:" << std::endl;
    int n;
    std::cin >> n;
    std::cout << n << "! = " << factorial(n) << std::endl;
}

void displaySinApprox() {
    std::cout << "Enter x (in radians):" << std::endl;
    double x;
    std::cin >> x;
    std::cout << "Enter number of terms:" <<std::endl;
    int terms;
    std::cin >> terms;
    double result = sinApprox(x, terms);
    std::cout << std::fixed << std::setprecision(4) << "sin(" << x << ") ~ " << std::setprecision(8) << result << std::endl;
}

void displayCosApprox() {
    std::cout << "Enter x (in radians):" << std::endl;
    double x;
    std::cin >> x;
    std::cout << "Enter number of terms:" <<std::endl;
    int terms;
    std::cin >> terms;
    double result = cosApprox(x, terms);
    std::cout << std::fixed << std::setprecision(4) << "cos(" << x << ") ~ " << std::setprecision(8) << result << std::endl;
}

void displayFibonacci() {
    std::cout << "Enter n for Fibonacci:" << std::endl;
    int n;
    std::cin >> n;
    std::cout << "F(" << n << ") = " << fibonacciTerm(n) << std::endl;
    std::cout << "Sum of first " << n << " Fibonacci numbers = " << fibonacciSum(n) << std::endl; 
}

void displayCollatz() {
    std::cout << "Enter starting number for Collatz:" << std::endl;
    int n;
    std::cin >> n;
    std::cout << "Collatz sequence from " << n << " takes " << collatzLength(n) << " steps to reach 1." << std::endl;
}