//! Recursion
#include <stdio.h>

//TODO Factorial of number

// int fact(int n);

// int main(){
//     printf("%d",fact(5));
// }

// int fact(int n){
//     if(n==0 ||n==1){
//         return 1;
//     } else {
//         return n*fact(n-1);
//     }
// }

//TODO Fibonacci 

// int fibonacci(int n);

// int main(){
//     int n,i;
//     scanf("%d",&n);
//     for(int i=0;i<n;i++){
//         printf("%d ",fibonacci(i));
//     }
//     return 0;
// }

// int fibonacci(int n){
//     if(n==0){
//         return 0;
//     } else if(n==1){
//         return 1;
//     } else {
//         return fibonacci(n-1) + fibonacci(n-2);
//     }
// }

//TODO  Recursive Function to compute Power

// int power(int base, int exponent);

// int main(){
//     int base;
//     int exp;
//     scanf("%d %d",&base,&exp);
//     printf("%d",power(base,exp));
// }

// int power(int base, int exp){
//     if(exp == 0){
//         return 1;
//     } else {
//         return base * power(base,exp-1);
//     }
// }

//TODO Reverse a number

// int reverse_num(int n,int rev);

// int main(){
//     int n;
//     scanf("%d",&n);
//     printf("%d",reverse_num(n,0));
// }

// int reverse_num(int n, int rev){
//     if(n == 0){
//         return rev;
//     } else {
//         return reverse_num(n/10, rev*10 + n%10);
//     }
// }

//Todo GCD of two numbers using recursion

// int gcd(int a,int b);

// int main(){
//     int x,y;
//     scanf("%d %d",&x,&y);
//     printf("%d",gcd(x,y));
// }
// int gcd(int a,int b){
//     if(b == 0){
//         return a;
//     } else {
//         return gcd(b,a%b);
//     }
// }

//todo Fibonacci sequence in reverse and original order

// int fib(int n) {
//     if (n == 0)
//         return 0;
//     if (n == 1)
//         return 1;
//     return fib(n - 1) + fib(n - 2);
// }

// // print in original order
// void printFibo(int n) {
//     if (n == 0)
//         return;

//     printFibo(n - 1);        
//     printf("%d ", fib(n - 1)); 
// }

// // print in reverse order
// void printReverseFibbo(int n) {
//     if (n == 0)
//         return;
//     printf("%d ", fib(n - 1));
//     printReverseFibbo(n - 1);
// }

// int main() {
//     int n;
//     scanf("%d", &n);

//     printFibo(n);
//     printf("\nReverse Fibbo: ");
//     printReverseFibbo(n);
//     return 0;
// }

//todo Array is sorted or not

// int SortArr(int arr[],int n,int i){
//     if(i == n-1){
//         return 1;
//     }
//     if(arr[i]>arr[i+1]){
//         return 0;
//     }
//     return SortArr(arr,n,i+1);
// }
// int main(){
//     int arr[] = {1,2,3,4,5};
//     int n = 5;
//     int i=0;
//     int val = SortArr(arr,n,i);
//     printf("%d",val);
// }

//todo Binary Search using Recursion

// int BinarySearch(int arr[],int st,int end,int target){
//     if(st>end){
//         return -1;
//     }
//     int mid = st+(end-st)/2;
//     if(arr[mid] == target){
//         return mid;
//     } else if(arr[mid]<target){
//         return BinarySearch(arr,mid+1,end,target);
//     } else {
//         return BinarySearch(arr,st,mid-1,target);
//     }
// }

// int main(){
//     int arr[] = {1,2,4,6,8,9};
//     int n = 6;
//     int target = 9;
//     int st = 0;
//     int end = n-1;
//     int res = BinarySearch(arr,st,end,target);
//     if(res == -1){
//         printf("Result not found");
//     } else {
//         printf("Result found at index %d",res);
//     }
// }

//todo Sum of first and last digit using recursion

// int firstdigit(int n){
//     if(n<10){
//         return n;
//     }
//     return firstdigit(n/10);
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     int last = n%10;
//     int first = firstdigit(n);

//     printf("%d",last+first);
//     return 0;
// }


