#include "SequenceOps.h"

long long fibonacciTerm(int n) {
    if (n == 1 || n == 2) return 1;
    long long prev = 1, curr = 1;
    for (int i = 3; i <= n; ++i){
        long long next = prev + curr;
        prev = curr;
        curr = next;
    }
    return curr;
}

long long fibonacciSum(int n) {
    long long sum = 0;
    long long prev = 0, curr = 1;
    for (int i = 1; i <= n; ++i){
        long long next = prev + curr;
        sum += curr;
        prev = curr;
        curr = next;
    }
    return sum;
}

int collatzLength(int n) {
    int steps = 0;
    while (n != 1){
        if (n % 2 == 0)
            n /= 2;
        else 
            n = 3 * n + 1;
        ++steps;
    }
    return steps;
}

long long sumOfRange(int start, int end) {
    long long sum = 0;
    for (int i = start; i <= end; ++i){
        sum += i;
    }
    return sum;
}

long long productOfRange(int start, int end) {
    long long product = 1;
    for (int i = start; i <= end; ++i){
        product *= i;
    }
    return product;
}