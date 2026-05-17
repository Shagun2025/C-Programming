#include <stdio.h>

// Sum of numbers from 1 to n
// int sum = 0;
// int n = 10;
// int main(){
//     for(int i=1;i<=n;i++){
//         sum += i;
//     }
//     printf("%d",sum);
// }

// Multiplication Table of number n
// int n= 2;
// int main(){
//     for(int i=1;i<=10;i++){
//         printf("%d\n",i*n);
//     }
// }

// Count number of digits in a number
// int n;
// int count = 0;
// int main(){
//     scanf("%d",&n);
//     while(n>0){
//         int digit = n%10;
//         count += 1;
//         n /= 10;
//     }
//     printf("%d",count);
// }

// reverse a number
// int n;
// int rev = 0;
// int main(){
//     scanf("%d",&n);
//     while(n>0){
//         int digit = n%10;
//         rev = rev*10 + digit;
//         n /= 10;
//     }
//     printf("%d",rev);
// }

// Check whether a number is prime or not.
// int n;
// int main(){
//     scanf("%d",&n);
//     if(n==1 || n == 0){
//         printf("False");
//         return 0;
//     }
//     for(int i=2;i<=n-1;i++){
//         if(n%i == 0){
//             printf("False");
//             return 0;
//         }    
//     } 
//     printf("True");
//     return 0;
// }

// Check whether a number is palindrome or not.
// int main(){
//     int num;
//     int rev = 0;
//     scanf("%d",&num);
//     int n = num;
//     while(n>0){
//         int digit = n%10;
//         rev = rev*10 + digit;
//         n /= 10;
//     }
//     if (num == rev){
//         printf("Palindrome");
//     } else {
//         printf("Not Palindrome");
//     }
// }

// find factorial of a number
// int main(){
//     int n;
//     scanf("%d",&n);
//     int fact = 1;
//     for(int i = 1;i<= n;i++){
//         fact *= i;
//     }
//     printf("Factorial is %d",fact);
//     return 0;
// }

// int sum(int a,int b);

// int main(int x,int y){
//     sum(12,10);
// }
// int sum(int a,int b){
//     int sum = a + b;
//     printf("Sum:%d",sum);
// }

// int EvenOdd(int n);

// int main(int a){
//     EvenOdd(15);
// }
// int EvenOdd(int n){
//     if(n%2 == 0){
//         printf("Number is Even");
//     } else if(n%2 != 0){
//         printf("Number is Odd");
//     } else {
//         printf("Number is zero");
//     }
// }

// int factorial(int n);
// int main(int a){
//     factorial(5);
// }
// int factorial(int n){
//     int fact = 1;
//     for(int i=1;i<=n;i++){
//         fact *= i;
//     }
//     printf("%d",fact);
// }

// Patterns

// Right triangle
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             printf("* ");
//         }
//         printf("\n");
//     }
// }

// inverted right triangle
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=n;i>=1;i--){
//         for(int j=i;j>=1;j--){
//             printf("* ");
//         }
//         printf("\n");
//     }
// }

// half diamond
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=n-i;j>=1;j--){
//             printf(" ");
//         }
//         for(int j=1;j<=2*i-1;j++){
//             printf("*");
//         }
//         printf("\n");  
//     }
// }

// Number triangle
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
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             printf("%d",i);
//         }
//         printf("\n");
//     }
// }

// int main(){
//     int count = 1;
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             printf("%d ",count);
//             count ++;
//         }
//         printf("\n");
//     }
// }

//  int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         char ch='A';
//         for(int j=1;j<=i;j++){
//             printf("%c",ch);
//             ch++;
//         }
//         printf("\n");
//     }
// }

//  int main(){
//     int n;
//     char ch='A';
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             printf("%c",ch);  
//         }
//         printf("\n");
//         ch++;
//     }
// }

//  int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             printf("%d",(i+j+1)%2);
//         }
//         printf("\n");
//     }
//  }

// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n-2;i++){
//         for(int j=1;j<=i;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     for(int i = n-3;i>=1;i--){
//         for(int j=i;j>=1;j--){
//             printf("*");
//         }
//         printf("\n");
//     }
// }

// Diamond pattern
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=n-i;j>=1;j--){
//             printf(" ");
//         }
//         for(int j=1;j<=2*i-1;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     for(int i=n-1;i>=1;i--){
//         for(int j=n-i;j>=1;j--){
//             printf(" ");
//         }
//         for(int j=1;j<=2*i-1;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=2;j<=i;j++){
//             printf(" ");
//         }
//         for(int j=n-i+1;j>=1;j--){
//             printf("*");
//         }
//         printf("\n");
//     }
// }

// Hollow rectangle
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n;j++){
//             if(i==1 || i==n ||j==1 ||j==n){
//             printf("*");
//         } else {
//             printf(" ");
//         }
//     }
//     printf("\n");
//     }
// }

// Hollow right triangle
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             if(j==1||j==i||i==n){
//                 printf("*");
//             } else {
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
// }

// multiplication right triangle
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             printf("%d ",i*j);
//         }
//         printf("\n");
//     }
// }

// int factorial(int n);
// int main(){
//     factorial(5);
// }
// int factorial(int n){
//     int fact=1;
//     for(int i=1;i<=n;i++){
//         fact *= i;
//     }
//     printf("%d",fact);
// }

// int isPrime(int n);
// int main(){
//     int a;
//     scanf("%d",&a);
//     isPrime(a);
// }
// int isPrime(int n){
//     if(n==0 || n==1){
//         printf("False");
//         return 0;
//     }
//     for(int i=2;i<=n-1;i++){
//         if(n%i == 0){
//             printf("Flase");
//             return 0;
//         }
//     }
//     printf("True");
//     return 0;
// }

// int isPalindrome(int n);
// int main(){
//     isPalindrome(121);
//     return 0;
// }
// int isPalindrome(int n){
//     int num = n;
//     int rev = 0;
//     while(num>0){
//         int digit = num%10;
//         rev = rev*10 + digit;
//         num /= 10;
        
//     }
//     printf("%d\n",rev);
//     if(rev == n){
//         printf("Palindrome");
//     } else{
//         printf("Not Palindrome");
//     }
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int a = 5;
//     int b = a++ + ++a;
//     printf("%d %d", a, b);
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int a = 10;
//     int b = a-- - --a;
//     printf("%d %d", a, b);
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int a = 10;
//     int b = sizeof(a++);
//     printf("%d %d", a, b);
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int a[] = {10, 20, 30};
//     int i = 0;
//     printf("%d %d", a[i++], a[++i]);
//     // int x = a[i++];
//     // int y = a[i];
//     // printf("%d %d", x, y);

//     return 0;
// }

// int main(){
//     int x = 5;
// if(x = 0){
//     printf("Yes");
// } else {
//     printf("No");
// }
// }

// int main(){
//     // printf("%d\n", sizeof('A'));
//     // int x;
//     // x = (1, 2, 3);
//     // printf("%d", x);
//     int a, b, c;
//     a = b = c = 5;
//     printf("%d %d %d", a, b, c);

// }

// int main() {
//     int arr[10];
//     int *p = arr;
//     printf("%d %d", sizeof(arr), sizeof(p));
//     return 0;
// }

// int main()
// {
//  int c = 2;
//  switch ( c )
//  {
// 	case '2' :
// 		printf("Hello");
// 		break;
// 	case 3:
// 		printf("CodeQuotient");
// 		break;
// 	case 2:
// 		printf("Learning Programming");   
// 		break;
// 	default:
// 		printf("I am in default");
//  }
//  return 0;
// }

// int main( )
// {
//  int j = 2;
//  int b = j + 1;
//  switch(b)
//  {
// 	// case b:
// 	// 	printf("Code");
// 	case 2:
// 		printf("Quotient");
// 	case 3:
// 		printf("Learning");
// 	default:
// 		printf("CodeQuotient");
//  }
//  return 0;
// }

// #include<stdio.h>
// int main()
// {
//  float num = 1.1 ;
//  while ( num == 1.1 )
//  {
// 	printf("%f", num);
// 	num = num - 0.1 ;
//  }
//  return 0;
// }    

// int main( )
// {
// 	int i=0, j;
// 	while ( i < 2 )
// 	{
// 		j = 1;
// 		while (j <= 2)
// 		{
// 			printf ("%d %d\n", i, j);
// 			j++;
// 		}
// 		printf("\n");
// 		i++;
// 	}
//        return 0;
// }


// int main() {
//    int num;
//    scanf("%d",&num);
//    int count = 0;
//    if(num == 0){
//    		count = 1;
//    } else {
//    		while(num>0){
//         	count += 1;
//             num /= 10;
//         }
//    printf("%d",count);
//    return 0;
// }
// }