#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int row, col;
    int size = 10;
    printf("(A)\n");
    for (row = 1; row <= size; row++) {
        for (col = 1; col <= row; col++)
            printf("*");
        printf("\n");
    }
    printf("\n(B)\n");
    for (row = size; row >= 1; row--) {
        for (col = 1; col <= row; col++)
            printf("*");
        printf("\n");
    }

    printf("\n(C)\n");
    for (row = size; row >= 1; row--) {
        for (col = size; col > row; col--)
            printf(" ");
        for (col = 1; col <= row; col++)
            printf("*");
        printf("\n");
    }

    printf("\n(D)\n");
    for (row = 1; row <= size; row++) {
        for (col = size; col > row; col--)
            printf(" ");
        for (col = 1; col <= row; col++)
            printf("*");
        printf("\n");
    }
    return 0;
}
