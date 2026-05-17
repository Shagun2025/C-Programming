#include <stdio.h>

//TODO Function to add, sub, mul and divide two numbers
// void sum();
// int sub();
// int multiply(int a, int b);
// int divide(int a, int b);
// int square(int n);

// int main(){
//     printf("Sum:");
//     sum();
//     printf("\nMul:");
//     multiply(5,10);
//     printf("\n");
//     int c = sub();
//     int d = divide(8,2);
//     printf("Diff:%d\n",c);
//     printf("Divide:%d\n",d);
//     int sq = square(2);
//     printf("Square:%d",sq);
// }

// void sum(){
//     int a = 10, b=15;
//     printf("%d",a+b);
// }
   
// int sub(){
//     int a = 10,b=5;
//     return a-b;
// }

// int multiply(int a,int b){
//     printf("%d",a*b);
// }

// int divide(int a,int b){
//     return a/b;
// }

// int square(int n){
//     return n*n;
// }

//TODO Function to swap two numbers

// int swap(int a,int b);

// int main(){
//     swap(2,5);
// }

// int swap(int a,int b){
//     int temp = b;
//     b = a;
//     a = temp;
//     printf("a = %d\n",a);
//     printf("b = %d",b);
// }

//TODO Function to check even or odd

// int evenOrOdd(int n);

// int main(){
//     int n;
//     scanf("%d",&n);
//     evenOrOdd(n);
// }

// int evenOrOdd(int n){
//     if(n%2 == 0){
//         printf("The number is even");
//     } else {
//         printf("The number is odd");
//     }
// }

//TODO Convert Decimal to Binary

// int decimalToBinary(int n);

// int main(){
//     int n;
//     scanf("%d",&n);
//     decimalToBinary(n);
// }

// int decimalToBinary(int n)
// {
//     int binary = 0, place = 1;
//     while(n > 0)
//     {
//         int rem = n % 2;
//         binary = binary + rem * place;
//         n = n / 2;
//         place = place * 10;
//     }
//     printf("%d",binary);
// }

//TODO Swap two numbers (Call by Reference)

// int swap(int *a,int *b);

// int main(){
//     int x = 10;         
//     int y=20;
//     printf("%d %d\n",x,y);
//     swap(&x,&y);
//     printf("%d %d\n",x,y);
// }

// int swap(int *a,int *b){
//     int temp = *b;
//     *b = *a;
//     *a = temp;
//     printf("a = %d\n",*a);
//     printf("b = %d\n",*b);
// }


// TODO Inline function

// static inline int square(int x) {
//     return x * x;
// }

// int main() {
//     printf("%d", square(6));
//     return 0;
// }

//TODO Binary to decimal

// int BinaryToDecimal(int n);

// int main(){
//     int n;
//     scanf("%d",&n);
//     printf("%d",BinaryToDecimal(n));
// }

// int BinaryToDecimal(int n){
//     int pow = 1;
//     int dec = 0;
//     while(n>0){
//         int digit = n%10;
//         dec = dec + digit*pow;
//         n = n/10;
//         pow = pow*2;
//     }
//     return dec;
// }

//TODO Array Sum

// int array_sum(int arr[],int n);

// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     int res = array_sum(arr,n);
//     printf("%d",res);
// }

// int array_sum(int arr[],int n){
//     int sum =0;
//     for(int i=0;i<n;i++){
//         sum += arr[i];
//     }
//     return sum;
// }

//TODO Calculate average

// int calc_average(int marks[],int n);
// char find_grade(float avg);

// int main(){
//     int n;
//     scanf("%d",&n);
//     int marks[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&marks[i]);
//     }
//     int avg = calc_average(marks,n);
//     printf("Average : %d\n",avg);
//     int grade = find_grade(avg);
//     printf("Grade : %c",grade);
// }

// int calc_average(int marks[],int n){
//     int total = 0;
//     for(int i=0;i<n;i++){
//         total += marks[i];
//     }
//     float avg = total/n;
//     return avg;
// }

// char find_grade(float avg){
//     if(avg >= 90){
//         return 'A';
//     } else if(avg >=80){
//         return 'B';
//     } else if(avg >=70){
//         return 'C';
//     } else if(avg >=60){
//         return 'D';
//     } else if(avg >=50){
//         return 'E';
//     } else {
//         return 'F';
//     }
// }

//TODO Calc Compound Interest

// #include <math.h>

// int calc_ci(float p,float r,int t);

// int main(){
//     float p,r;
//     int t;
//     scanf("%f",&p);
//     scanf("%f",&r);
//     scanf("%d",&t);
//     float ci = calc_ci(p,r,t);
//     printf("%.0f",ci);
// }

// int calc_ci(float p,float r,int t){
//     float ci;
//     ci = p * pow((1+(r/100)),t) - p;
//     return ci;
// }

//TODO Customer Bill

// int calc_total(int price[],int n);
// int apply_discount(int total);
// int print_final(int total,int discount);

// int main(){
//     int n;
//     scanf("%d",&n);
//     int price[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&price[i]);
//     }
//     int total = calc_total(price,n);
//     printf("Total : %d\n",total);
//     int dis = apply_discount(total);
//     printf("Discount : %d\n",dis);
//     int final = print_final(total,dis);
//     printf("Final : %d\n",final);
// }

// int calc_total(int price[],int n){
//     int total = 0;
//     for(int i=0;i<n;i++){
//         total += price[i];
//     }
//     return total;
// }

// int apply_discount(int total){
//     float dis = 0;
//     if(total <2000){
//         dis = 0;
//     } else if(total >= 2000){
//         dis = total *0.1;
//     } else if(total >= 5000){
//         dis = total*0.2;
//     }
//     return dis;
// }

// int print_final(int total,int discount){
//     int final_amt = total - discount;
//     return final_amt;
// }

//TODO Library Charge fine

// int calc_fine(int days);

// int main(){
//     int days = 0;
//     scanf("%d",&days);
//     int fine = calc_fine(days);
//     printf("%d",fine);
// }

// int calc_fine(int days){
//     int fine = 0;
//     if(days<=5){
//         fine = days*2;
//     } else if(days <= 10){
//         fine = (5*2) + (days-5) * 3;
//     } else {
//         fine = (5*2) + (5*3) + (days-10)*5;
//     }
//     return fine;
//     return 0;
// }

//TODO Storage Classes

int f();
int main(){
    f();
    f();
    f();
}
int f(){
    static int count = 0;
    count++;
    printf("%d\n",count);
}