#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main(void) {
    double principal = 5000.0;   
    double rate;               
    int year;                 
    double amount;               

    printf("Compound interest for $%.2f invested for 15 years\n", principal);
    printf("Rate\tYear\tAmount on deposit\n");
    printf("-------------------------------------\n");
    for (rate = 0.10; rate <= 0.12; rate += 0.005) {
        printf("Rate: %.1f%%\n", rate * 100);

        for (year = 1; year <= 15; year++) {
            amount = principal * pow(1.0 + rate, year);
            printf("\t%d\t%.2f\n", year, amount);
        }

        printf("\n");
    }

    return 0;
}
