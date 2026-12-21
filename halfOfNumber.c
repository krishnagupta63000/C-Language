#include <stdio.h>
int main () {
    int a;
    printf("Enter Number for the Half Value --> ");
    scanf("%d", &a);
    float half = (float)a/2;
    printf("Half of the number is --> %.2f", half);
    return 0;
}