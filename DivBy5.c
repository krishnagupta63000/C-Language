#include <stdio.h>
int main () {
    int a;
    printf("Enter a number --> ");
    scanf("%d", &a);
    if (a%5 == 0) {
        printf("Divisible by 5\n");
    }
    else {
        printf("Not divisible by 5\n");
    }
    return 0;
}