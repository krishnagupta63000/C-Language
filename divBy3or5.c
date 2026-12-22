#include <stdio.h>
int main() {
    int a;
    printf("Enter a Number --> ");
    scanf("%d", &a);
    if ((a%3==0 || a%5==0) && a%15!=0) {
        printf("Div By 3 or 5 but not div by 15");
    }
    else {
        printf("Div By 3 or 5 but also div by 15");
    }
    return 0;
}