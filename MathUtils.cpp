#include "MathUtils.h"

long long factorial(int n) {
    long long result = 1;
    for (int i = 2; i <= n; ++i){
        result *= i;
    }
    return result;
}

double power(double base, int exp) {
    double result = 1.0;
    for (int i = 0; i < exp; ++i){
        result *= base;
    }
    return result;
}

int sumDigits(int n) {
    int sum = 0;
    while (n > 0){
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int digitalRoot(int n) {
    while (n >= 10){
        n = sumDigits(n);
    }
    return n;
}

int countDivisors(int n) {
    int count = 0;
    for (int i = 1; i <= n; ++i){
        if (n % i == 0) ++count;
    }
    return count;
}