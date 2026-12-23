// #include <stdio.h>
// int main () {
//     printf("Hello JKLU!");
//     printf("I am Learning Python");
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     char name[50], branch[50];
//     printf("Enter your name: ");
//     scanf("%s", name);
//     printf("Enter your branch: ");
//     scanf("%s", branch);
//     printf("Welcome %s from %s", name, branch);
//     return 0;
// }

//Input the length and width (in metres) of a rectangular plot and calculate its area
#include <stdio.h>
int main () {
    int l, b;
    printf("Enter Length--> ");
    scanf("%d", &l);
    printf("Enter breadth--> ");
    scanf("%d",&b);
    int area = l*b;
    printf("Area of Given Rectangle is --> %d sq cm\n", area);
    return 0;
} 