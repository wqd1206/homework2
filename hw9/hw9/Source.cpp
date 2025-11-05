#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int code;         
    double weeklyPay;   

    while (1) {
        printf("Enter employee pay code (-1 to end): ");
        if (scanf("%d", &code) != 1) return 0;
        if (code == -1) break;  
        switch (code) {
        case 1: { 
            double fixedSalary;
            printf("Enter manager's weekly salary: ");
            scanf("%lf", &fixedSalary);
            weeklyPay = fixedSalary;
            break;
        }
        case 2: { 
            double hours, rate;
            printf("Enter hourly worker's hourly rate: ");
            scanf("%lf", &rate);
            printf("Enter number of hours worked: ");
            scanf("%lf", &hours);

            if (hours <= 40)
                weeklyPay = hours * rate;
            else
                weeklyPay = 40 * rate + (hours - 40) * rate * 1.5;
            break;
        }
        case 3: { 
            double sales;
            printf("Enter commission worker's gross weekly sales: ");
            scanf("%lf", &sales);
            weeklyPay = 250 + sales * 0.057;
            break;
        }
        case 4: { 
            double items, payPerItem;
            printf("Enter number of items produced: ");
            scanf("%lf", &items);
            printf("Enter pay per item: ");
            scanf("%lf", &payPerItem);
            weeklyPay = items * payPerItem;
            break;
        }
        default:
            printf("Invalid pay code. Please enter 1, 2, 3, or 4.\n");
            continue;
        }
        printf("Weekly pay is: $%.2f\n\n", weeklyPay);
}
    printf("Program ended.\n");
    return 0;
}
