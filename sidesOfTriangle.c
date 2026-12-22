#include <stdio.h>
int main() {
    int s1, s2, s3;
    printf("Enter S1: ");
    scanf("%d", &s1);
    printf("Enter S2: ");
    scanf("%d", &s2);
    printf("Enter S3: ");
    scanf("%d", &s3);
    if (s1+s2>s3 && s2+s3>s1 && s3+s1>s2) {
        printf("Yes they can be sides of the triangle\n");
    }
    else{
        printf("No they cannot be the sides of the triangle\n");
    }
    return 0;
}