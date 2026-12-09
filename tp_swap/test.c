#include <stdio.h>

void swap(int *a, int *b) {
    int c = *a;
    *a = *b;
    *b = c;
}

int main() {
    int a = 10;
    int b = 5;

    swap(&a, &b);

    printf("Valeur de a : %d\n", a);
    printf("Valeur de b : %d\n", b);

    return 0;
}