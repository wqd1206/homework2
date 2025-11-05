#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


int main(void) {
    int account;
    double beginningBalance, totalCharges, totalCredits, creditLimit;
    double newBalance;

    while (1) {
        printf("Enter account number (-1 to end): ");
        if (scanf("%d", &account) != 1) return 0;   
        if (account == -1) break;

        printf("Enter beginning balance: ");
        scanf("%lf", &beginningBalance);

        printf("Enter total charges: ");
        scanf("%lf", &totalCharges);

        printf("Enter total credits: ");
        scanf("%lf", &totalCredits);

        printf("Enter credit limit: ");
        scanf("%lf", &creditLimit);

        newBalance = beginningBalance + totalCharges - totalCredits;

        if (newBalance > creditLimit) {
            printf("Account:      %d\n", account);
            printf("Credit limit: %.2f\n", creditLimit);
            printf("Balance:      %.2f\n", newBalance);
            printf("Credit limit Exceeded.\n");
        }

        
    }

    return 0;
}
