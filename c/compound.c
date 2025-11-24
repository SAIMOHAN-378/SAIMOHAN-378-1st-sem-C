#include <stdio.h>
#include <math.h>

int main() {
    double principal, rate, time, amount, compoundInterest;
    int timesCompounded;

    // User input
    printf("Enter principal amount: ");
    scanf("%lf", &principal);

    printf("Enter annual interest rate (in percentage): ");
    scanf("%lf", &rate);

    printf("Enter time in years: ");
    scanf("%lf", &time);

    printf("Enter number of times interest is compounded per year: ");
    scanf("%d", &timesCompounded);

    // Convert percentage to decimal
    rate = rate / 100;

    // Calculate compound interest
    amount = principal * pow((1 + rate / timesCompounded), timesCompounded * time);
    compoundInterest = amount - principal;

    // Output result
    printf("Amount after %.2lf years: %.2lf\n", time, amount);
    printf("Compound Interest: %.2lf\n", compoundInterest);

    return 0;
}

