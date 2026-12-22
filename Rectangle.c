#include <stdio.h>
int main () {
    int l, b;
    printf("Enter the Length of a Rectangle --> ");
    scanf("%d", &l);
    printf("Enter the Breadth of a Rectangle --> ");
    scanf("%d", &b);
    int area = l*b;
    int p = 2*(l+b);
    if (area>p) printf("Area is Greater");
    else printf("Perimeter is Greater");
    return 0;
}