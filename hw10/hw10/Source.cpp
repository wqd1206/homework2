#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int n = 5;  
    int i, j, space, stars;


    for (i = 1; i <= n; i++) {
        for (space = n - i; space > 0; space--)
            printf(" ");
        for (stars = 1; stars <= 2 * i - 1; stars++)
            printf("*");
        printf("\n");
    }
    for (i = n - 1; i >= 1; i--) {
        for (space = n - i; space > 0; space--)
            printf(" ");
        for (stars = 1; stars <= 2 * i - 1; stars++)
            printf("*");
        printf("\n");
    }

    return 0;
}
