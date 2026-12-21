#include <stdio.h>
int main () {
    int a;
    printf("Enter a number you want to get cube and square of --> ");
    scanf("%d", &a);
    printf("Square --> %d\nCube --> %d", a*a, a*a*a);
    return 0;
}