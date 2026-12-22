#include <stdio.h>
int main() {
    int sp, cp;
    printf("Enter the cost price --> ");
    scanf("%d",&cp);
    printf("Enter the selling price --> ");
    scanf("%d",&sp);
    if (sp>cp){
        printf("Profit of --> %d₹\n", sp-cp);
    }
    else if (cp>sp) {
        printf("Loss of --> %d₹\n", cp-sp);
    }
    else {
        printf("No Profit No Loss\n");
    }
    return 0;
}