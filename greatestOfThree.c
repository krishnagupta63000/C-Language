#include<stdio.h>
int main() {
    int a, b, c;
    printf("Enter A --> ");
    scanf("%d", &a);
    printf("Enter b --> ");
    scanf("%d", &b);
    printf("Enter c --> ");
    scanf("%d", &c);
    if (a>c){
        if (a>b) {
            printf("A is Largest");
        }
        else {
            printf("B is Largest");
        }
    }
    else {
        if (c>b) {
            printf("C is Largest");
        }
        else {
            printf("B is Largest");
        }
    }
    return 0;
}