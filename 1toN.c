// #include<stdio.h>
// int main () {
//     int n;
//     printf("Enter N --> ");
//     scanf("%d", &n);
//     for(int i=1; i<=n; i++) printf("%d Hello\n", i);
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     for(int i=1; i<=100; i++) printf("%d\n", i);
//     return 0;
// }

// #include <stdio.h>
// int main () {
//     for (int i=2; i<=100; i=i+2) printf("%d ", i);
//     return 0;
// }

// #include <stdio.h>
// int main () {
//     for (int i=1; i<=100; i++) {
//         if (i%2==0) printf("%d ", i);
//     }
//     return 0;
// }

// #include <stdio.h>
// int main () {
//     int n = 19;
//     for (int i = 1; i <= 10; i++) {
//         if (i==10) printf("%d X %d = %d\n" n, i, n*i);
//         printf("%d X %d  = %d\n", n, i, n*i);
//     }
//     return 0;
// }


// #include <stdio.h>
// int main () {
//     int n;
//     printf("Enter n --> ");
//     scanf("%d", &n);
//     int a = 3;
//     for(int i = 1; i <= n; i++) {
//         printf("%d ", a);
//         a = a*4;
//     }
//     return 0;
// }

// #include <stdio.h>
// int main () {
//     int n;
//     printf("Enter n --> ");
//     scanf("%d", &n);
//     float a = 100;
//     for(int i = 1; i < n; i++) {
//         printf("%f ", a);
//         a = a/2;
//         // if (a<0){ break; }
//     }
//     return 0;
// }


// #include <stdio.h>
// int main () {
//     long long n;
//     printf("Enter a number: ");
//     scanf("%lld", &n);
//     int count = 0;
//     while(n>0) {
//         n = n/10;
//         count += 1;
//     }
//     printf("Number of digits = %d\n", count);
//     return 0;
// }


// #include <stdio.h>
// int main () {
//     int n;
//     printf("Enter N : ");
//     scanf("%d", &n);
//     int sum = 0;
//     while (n>0){
//         int digit = n % 10;
//         sum = sum + digit;
//         n = n / 10;
//     }
//     printf("Sum of Digits is --> %d\n", sum);
//     return 0;
// }


// #include <stdio.h>
// int main () {
//     int n, pos = 1, ld, sum = 0;
//     printf("Enter N --> ");
//     scanf("%d", &n);
//     while(n>0){
//         ld = n % 10;
//         if (pos % 2 == 0){
//            sum += ld;
//         }
//         n = n / 10;
//         pos+=1;
//     }
//     printf("Sum of Digits at even positions --> %d\n", sum);
//     return 0;
// }


// #include <stdio.h>
// int main () {
//     int n;
//     printf("Enter a Number --> ");
//     scanf("%d", &n);
//     int temp = 0;
//     int ld;
//     while(n>0) {
//         ld = n % 10;
//         temp = temp*10 + ld;
//         n = n / 10;
//     }
//     printf("Reverse Number --> %d\n", temp);
//     return 0;
// }


// #include <stdio.h>
// int main () {
//     int n, ld;
//     printf("Enter a number --> ");
//     scanf("%d", &n);
//     int rev = 0;
//     int sum = n;
//     while(n>0) {
//         ld = n % 10;
//         rev = rev*10 + ld;
//         n = n / 10;
//     }
//     sum = sum + rev;
//     printf("Sum is %d \n", sum);
//     return 0;
// }


// #include <stdio.h>
// int main () {
//     int fact = 1 , n;
//     printf("Enter number --> ");
//     scanf("%d", &n);
//     for(int i = 1; i <= n; i++) {
//         fact = fact * n;
//         n = n / 10;
//     }
//     printf("Factorial is --> %d", fact);
//     return 0;
// }

// Two numbers are entered through the keyboard. Write a program to find the value of one number raised to the power of another.
// #include <stdio.h>
// int main () {
//     int a, b;
//     printf("Enter Number: ");
//     scanf("%d", &a);
//     printf("Enter Power: ");
//     scanf("%d", &b);
//     int ans = 1;
//     for(int i = 1; i <= b; i++) {
//         ans = ans * a;
//     }
//     printf("Answer --> %d\n", ans);
//     return 0;
// }


#include <stdio.h>
int main () {
    int n, a;
    for(i = 1; i <= 500; i++) {
        
    }
}