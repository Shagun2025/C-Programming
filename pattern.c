#include <stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             printf("%d",j);
//         }
//         printf("\n");
//     }
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     int num = 1;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             printf("%d ",num++);
//         }
//         printf("\n");
//     }
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n-i;j++){
//             printf(" ");
//         }
//         for(int j=1;j<=i;j++){
//             printf("%d",j);
//         }
//         printf("\n");
//     }
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n-i;j++){
//             printf(" ");
//         }
//         for(int j=1;j<=i;j++){
//             printf("%d ",j);
//         }
//         printf("\n");
//     }
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i-1;j++){
//             printf(" ");
//         }
//         for(int j=1;j<=n-(i-1);j++){
//             printf("%d",j);
//         }
//         printf("\n");
//     }
// }
// int main(){
//     int n;
//     scanf("%d",&n);
//     int count = 1;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i-1;j++){
//             printf(" ");
//         }
//         for(int j=n-(i-1);j>=1;j--){
//             printf("%d",count);
//             count = count+2;
//         }
//         printf("\n"); 
//     }
// }

// ? Diamond Pattern

// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=n-(i-1);j>=1;j--){
//             printf(" ");
//         } 
//         for(int j=1;j<=2*i-1;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     for(int i=n-1;i>=1;i--){
//         for(int j=n-(i-1);j>=1;j--){
//             printf(" ");
//         } 
//         for(int j=1;j<=2*i-1;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
// }

// ? Number Diamond Pattern

// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n-(i-1);j++){
//             printf(" ");
//         }
//         for(int j=1;j<=i;j++){
//             printf("%d ",j);
//         }
//         printf("\n");
//     }
//     for(int i=n-1;i>=1;i--){
//         for(int j=1;j<=n-(i-1);j++){
//             printf(" ");
//         }
//         for(int j=1;j<=i;j++){
//             printf("%d ",j);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// ?Number+star triangle

// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             if(j==1){
//                 printf("%d",i);
//             } else {
//                 printf("*");
//             }
//         } 
//         printf("\n");
//     }
// }

// ? 0 1 triangle 

// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             if((i+j)%2 == 0){
//                 printf("%d",1);
//             } else {
//                 printf("%d",0);
//             }
//         }
//         printf("\n");
//     }
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=i;j>=1;j--){
//             printf("%d",j);
//         }
//         printf("\n");
//     }
    
// }

// ? Number pyramid
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n-(i-1);j++){
//             printf(" ");
//         }
//         for(int j=1;j<=i;j++){
//             printf("%d",j);
//         }
//         for(int j=i-1;j>=1;j--){
//             printf("%d",j);
//         }
//         printf("\n");
//     }
// }


// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=0;j<=i-1;j++){
//             printf(" ");
//         }
//         for(int j=1;j<=n-(i-1);j++){
//             printf("%d ",j);
//         }
//         printf("\n");
//     }
//     for(int i=n-1;i>=1;i--){
//         for(int j=0;j<=i-1;j++){
//             printf(" ");
//         }
//         for(int j=1;j<=n-(i-1);j++){
//             printf("%d ",j);
//         }
//         printf("\n");
//     }
// }

// int main() {
//     int i, j;
//     int n = 4;
//     int num = 1;

//     // Upper half including middle
//     for(i = 1; i <= n; i++) {
//         for(j = 1; j <= i; j++) {
//             printf("%d ", num++);
//         }
//         printf("\n");
//     }
//     num -= 2;  // Step back to start decreasing
//     // Lower half
//     for(i = n-1; i >= 1; i--) {
//         for(j = 1; j <= i; j++) {
//             printf("%d ", num--);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         char ch='A'+i-1;
//         for(int j=n-i;j>=1;j--){
//             printf(" ");
//         }
//         for(int j=1;j<=2*i-1;j++){
//             if(j==1||j==2*i-1){
//                 printf("%c",ch);
//             } else {
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
//     for(int i=n-1;i>=1;i--){
//         char ch='A'+i-1;
//         for(int j=n-i;j>=1;j--){
//             printf(" ");
//         }
//         for(int j=1;j<=2*i-1;j++){
//             if(j==1||j==2*i-1){
//                 printf("%c",ch);
//             } else {
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
// }

