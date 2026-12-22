#include <stdio.h>
int main() {
    int n;
    printf("Enter a Number --> ");
    scanf("%d", &n);
    if (n%3==0 && n%5==0) printf("div by both 3 and 5");
    else printf("Not div by 3 and 5");
    return 0;
} 