#include <stdio.h>
int main (){
    int r;
    float pi = 3.141592;
    printf("Enter The Radius of the Circle --> ");
    scanf ("%d", &r);
    float area = pi*r*r;
    printf("Area of Circle is --> %f sq cm", area);
    return 0;
}
