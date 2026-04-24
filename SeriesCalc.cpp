#include "SeriesCalc.h"
#include "MathUtils.h"

double sinApprox(double x, int terms) {
    double sum = 0.0;
    for (int n = 0; n < terms; ++n){
        int exponent = 2 * n + 1;
        double term = power(x, exponent) / factorial(exponent);
        if (n % 2 == 0)
            sum += term;
        else
            sum -= term;
    }
    return sum;
}

double cosApprox(double x, int terms) {
    double sum = 0.0;
    for (int n = 0; n < terms; ++n){
        int exponent = 2 * n;
        double term = power(x, exponent) / factorial(exponent);
        if (n % 2 == 0)
            sum += term;
        else
            sum -= term;
    }
    return sum;
}

double expApprox(double x, int terms) {
    double sum = 0.0;
    for (int n = 0; n < terms; ++n){
        sum += power(x, n) / factorial(n);
    }
    return sum;
}

double piApprox(int terms) {
    double sum = 0.0;
    for (int n = 0; n < terms; ++n){
        double term = 1.0 / (2 * n + 1);
        if (n % 2 == 0)
            sum += term;
        else 
            sum -= term;
    }
    return 4.0 * sum;
}