#include <stdio.h>
int main (){
    int a, b, c;
    printf("Enter a --> ");
    scanf("%d", &a);
    printf("Enter b --> ");
    scanf("%d", &b);
    printf("Enter c --> ");
    scanf("%d", &c);
    if (a<c) {
        if (a<b) {
            printf("a is smallest");
        }
        else {
            printf("b is smallest");
        }
    }
    else {
        if (c<b){
            printf("C is smallest");
        }
        else{
            printf("B is smallest");
        }
    }
    return 0;
}