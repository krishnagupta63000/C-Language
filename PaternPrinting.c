// #include <stdio.h>
// int main (){
//     for(int i = 0; i < 5; i++){
//         for(int j = 0; j<5; j++) {
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>
// int main () {
//     for(int i = 1; i <= 4; i++){
//         for(int j = 1; j <= 4; j++){
//             printf("%d ", j);
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>
// int main () {
//     for (int i = 0; i < 4; i++){
//         for(int j = 0; j < i+1; j++){
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>
// int main () {
//     for (int i = 0; i < 4; i++){
//         for (int j = 0; j < 4-i; j++){
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>
// int main () {
//     for(int i = 1; i <= 4; i++){
//         for (int j = 1; j <= i; j++){
//             printf("%d ", j);
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include<stdio.h>
// int main () {
//     for (int i = 1; i <= 4; i++){
//         for(int j = 1; j <= 5-i; j++){
//             printf("%d ", j);
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>
// int main () {
//     for (int i = 1; i <= 4; i++){
//         int n = 1;
//         for(int j = 1; j <= i; j++){
//             printf("%d ", n);
//             n += 2;
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>
// int main () {
//     for (int i = 1; i <= 4; i++){
//         int n = 65;
//         for (int j = 1; j <= 4; j++){
//             char ch = (char)n;
//             printf("%c ", ch);
//             n += 1;
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>
// int main () {
//     for (int i = 1; i <= 4; i++){
//         int n = 65;
//         for (int j = 1; j <= i; j++){
//             char ch = (char)n;
//             printf("%c ", ch);
//             n += 1;
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include <stdio.h>
// int main () {
//     for (int i = 0; i < 5; i++){
//         int n = 1;
//         int s = 65;
//         if (i%2==0){
//             for (int j = 0; j < i+1; j++){
//                 printf("%d ", n);
//                 n += 1;
//             }
//             printf("\n");
//         }
//         else {
//             for (int j = 0; j < i+1; j++){
//                 char ch = (char)s;
//                 printf("%c ", ch);
//                 s += 1;
//             }
//             printf("\n");
//         }
//     }
//     return 0;
// }

#include <stdio.h>
int main () {
    int n;
    printf("Enter N: ");
    scanf ("%d", &n);
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if (i == n/2 || j == n/2) printf("* ");
            else printf("  ");
        }
        printf("\n");
    }
    return 0;
}