// Given three points (xl, y1), (x2, y2) and (x3, y3), write a program to check if all the three points fall on one straight line.
#include <stdio.h>
int main () {
    int x1, y1, x2, y2, x3, y3;
    printf("Enter X1 --> ");
    scanf("%d", &x1);
    printf("Enter Y1 --> ");
    scanf("%d", &y1);
    printf("Enter X2 --> ");
    scanf("%d", &x2);
    printf("Enter Y2 --> ");
    scanf("%d", &y2);
    printf("Enter X3 --> ");
    scanf("%d", &x3);
    printf("Enter Y3 --> ");
    scanf("%d", &y3);
    int m1 = (y2-y1)/(x2-x1);
    int m2 = (y3-y2)/(x3-x2);
    (m1==m2) ? printf("All three points lie on a same line") : printf("No they do not lie on a same line");
    return 0;
}