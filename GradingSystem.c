// Take input percentage of a student and print the Grade according to marks:

// 90-100 Excellent
// 80-90 Very Good
// 70-80 Good
// 60-70 Can do better
// 50-60 Average
// 40-50 Below Average
// ‹40 Fail

#include <stdio.h>
int main () {
    int marks;
    printf("Enter Marks --> ");
    scanf("%d", &marks);
    if (marks>90 && marks <=100) printf("Excellent");
    else if (marks>80 && marks<=90) printf("Very Good");
    else if (marks>70 && marks<=80) printf("Good");
    else if (marks>60 && marks<=70) printf("Can Do Better");
    else if (marks>50 && marks<=60) printf("Average");
    else if (marks>40 && marks<=50) printf("Below Average");
    else printf("Fail");
    return 0;
}