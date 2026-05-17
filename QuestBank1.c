#include <stdio.h>
# include <string.h>

//! PRACTICE QUESTIONS

//todo Q: convert uppercase to lowercase

// int main(){
//     char word[100];
//     scanf("%s",word);
//     for(int i=0;i<strlen(word);i++){
//         if(word[i]>'A' && word[i]<'Z'){
//             word[i] = word[i] + 32;
//         }
//     }
//     printf("%s",word);
// }

//todo Q: string is perfect or not.

// int isPerfect(char str[100]){
//     int oddCount = 0;
//     int evenCount = 0;

//     int n =  strlen(str);

//     for(int i=0;i<strlen(str);i++){
//         if(str[i] == 'a' || str[i] == 'b'){
//             oddCount += 1;
//         } else if(str[i] == 'x'||str[i] == 'y'){
//             evenCount += 1;
//         }
//     }
//     if(oddCount %2 != 0 && evenCount %2 == 0){
//         return 1;
//     } else {
//         return 0;
//     }
    
// }

// int main(){
//     char str[100];
//     scanf("%s",str);
//     int res = isPerfect(str);
//     if(res == 0){
//         printf("NO");
//     } else {
//         printf("YES");
//     }

//     return 0;
// }

//todo recurrence relation
// Complete this function using recursion

// int T(int k) {
//     // write your logic here
//     if(k==0){
//         return 1;
//     }
//     return T(k-1)+2*k;
// }

// int main() {
//     int n;
//     scanf("%d", &n);

//     while(n--) {
//         int k;
//         scanf("%d", &k);

//         printf("%d\n", T(k));
//     }

//     return 0;
// }

//todo Power using recursion
// Complete this function using recursion

// long long power(int base, int exp) {
//     // write your logic here
//     if(exp <0){
//         printf("Negative exponent not allowed\n");
//         return -1;
//     }
//     if(exp == 0){
//         return 1;
//     }
//     return base * power(base,exp-1);
// }

// int main() {
//     int T;
//     scanf("%d", &T);

//     while(T--) {
//         int base, exp;
//         scanf("%d %d", &base, &exp);

//         long long result = power(base, exp);

//         if(exp >= 0) {
//             printf("%lld\n", result);
//         }
//     }

//     return 0;
// }

//todo Sum of Digits using Recursion

// Complete this function using recursion

// int sumOfDigits(int n) {
//     // write your logic here
//     if(n < 0){
//         return -sumOfDigits(-n); 
//     }
//     if(n == 0){
//         return 0;
//     }
//     return (n%10)+sumOfDigits(n/10);
// }

// int main() {
//     int T;
//     scanf("%d", &T);

//     while(T--) {
//         int n;
//         scanf("%d", &n);

//         printf("%d\n", sumOfDigits(n));
//     }

//     return 0;
// }

//todo Reverse a String using Recursion
// Complete this function using recursion

// void reverseString(char str[], int start, int end) {
//     // write your logic here
    
//      if(start>end){
//         return;
//     }
//     char temp = str[start];
//     str[start] = str[end];
//     str[end] = temp;
//     reverseString(str,start+1,end-1);
// }

// int main() {
//     char str[100001];
//     fgets(str, sizeof(str), stdin);
//     int len = strlen(str);

//     if(str[len - 1] == '\n'){
//         str[len - 1] = '\0';
//         len--;
//     }

//     reverseString(str, 0, len - 1);
//     printf("%s", str);
//     return 0;
// }

//todo Reverse an Array using Pointer

// Complete this function using pointers

// void reverseArray(int *a, int size) {
//     // write your logic here
    
//     for(int i=0;i<size/2;i++){
//         int temp = *(a+i);
//         *(a+i) = *(a+size-i-1);
//         *(a + size-i-1) = temp;
//     } 
// }

// int main() {
//     int n;
//     scanf("%d", &n);
//     int arr[1000];
//     for(int i = 0; i < n; i++){
//         scanf("%d", &arr[i]);
//     }
//     reverseArray(arr, n);
//     for(int i = 0; i < n; i++){
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }

//todo Return multiple values from an array

// Complete this function

// void multiReturnArray(int *a, int size, int *min, int *max, int *sum) {
//     // write your logic here
//     *sum = 0;
//     *max = a[0];
//     *min = a[0];
//     for(int i=0;i<size;i++){
//         *sum += *(a+i);
//         if(*(a+i)>*max){
//             *max = *(a+i);
//         }
//         if(*(a+i)<*min){
//             *min = *(a+i);
//         }
//     }  
// }

// int main() {
//     int n;
//     scanf("%d", &n);
//     int arr[100000];
//     for(int i = 0; i < n; i++){
//         scanf("%d", &arr[i]);
//     }
//     int min, max, sum;
//     multiReturnArray(arr, n, &min, &max, &sum);
//     printf("%d %d %d", min, max, sum);
//     return 0;
// }

//todo Remove Duplicate Elements

// Complete this function

// void removeduplicate(int* arr, int* size) {
//     // write your logic here
//     for(int i=0;i<*size;i++){
//         for(int j=i+1;j<*size;j++){
//             if(arr[i] == arr[j]){
//                 for(int k=j;k<*size-1;k++){
//                     arr[k] = arr[k+1];
//                 }
//                 (*size)--;
//                 j--;
//             }
//         }
//     }
// }

// int main() {
//     int n;
//     scanf("%d", &n);
//     int arr[100000];
//     for(int i = 0; i < n; i++){
//         scanf("%d", &arr[i]);
//     }
//     removeduplicate(arr, &n);
//     for(int i = 0; i < n; i++){
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }

//todo DECAYING SERIES

// Complete this function

// void decay(int *iNum) {
//     // write your logic here
//     while(*iNum != 1){
//         if(*iNum%2 == 0){
//             *iNum /= 2;
//         } else {
//             *iNum = *iNum * 3 + 1;
//         }
//         printf("%d ",*iNum);
//     }
// }

// int main() {
//     int T;
//     scanf("%d", &T);
//     decay(&T);
//     return 0;
// }

//todo Delete element from a specified index

// Complete this function

// void deletion(int arr[], int *n, int index) {
//     // write your logic here
//     for(int i=index;i<*n-1;i++){
//             arr[i] = arr[i+1];
//     }
// }

// int main() {
//     int n;
//     scanf("%d", &n);
//     int arr[1000];
//     for(int i = 0; i < n; i++){
//         scanf("%d", &arr[i]);
//     }
//     int index;
//     scanf("%d", &index);
//     deletion(arr, &n, index);
//     for(int i = 0; i < n - 1; i++){
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }

//todo Average of odd and even numbers in array

// Complete this function

// void avgOddEven(int arr[], float *avgOdd, float *avgEven) {
//     // write your logic here
//     float even_sum = 0,even_count = 0;
//     float odd_sum = 0,odd_count = 0;
//     for(int i=0;i<6;i++){
//         if(arr[i]%2 == 0){
//             even_sum += arr[i];
//             even_count += 1;
//         } else {
//             odd_sum += arr[i];
//             odd_count += 1;
//         }
//     }
//     *avgEven = even_sum/even_count;
//     *avgOdd = odd_sum/odd_count;
// }

// int main() {
//     int arr[6];
//     for(int i = 0; i < 6; i++){
//         scanf("%d", &arr[i]);
//     }
//     float avgOdd, avgEven;
//     avgOddEven(arr, &avgOdd, &avgEven);
    
//     printf("%.2f\n", avgOdd);
//     printf("%.2f\n", avgEven);

//     return 0;
// }

//todo Sum of first and last digit using Recursion

// Complete this function using recursion

// int firstDigit(int n){
//     if(n<10){
//         return n;
//     }
//     firstDigit(n/10);
// }

// int sumOfDigits(int n) {
//     // write your logic here
//     int last = n%10;
//     int first = firstDigit(n);
//     return last + first;
// }

// int main() {
//     int n;
//     scanf("%d", &n);
//     printf("%d", sumOfDigits(n));
//     return 0;
// }

//todo String is Pangram or not.

// Complete this function

// int isPangram(char str[]) {
//     // write your logic here
//     int freq[26] = {0};
//     int n = strlen(str);

//     for(int i=0;i<n;i++){
//         if(str[i]>='a'&& str[i]<='z'){
//             freq[str[i]-'a'] = 1;
//         }
//     }

//     for(int i=0;i<26;i++){
//         if(freq[i] == 0){
//             return 0;
//         }
//     }
//     return 1;
// }

// int main() {
//     int T;
//     scanf("%d", &T);
//     getchar();

//     while(T--) {
//         char str[100001];
//         fgets(str, sizeof(str), stdin);

//         int len = strlen(str);
//         if(str[len - 1] == '\n'){
//             str[len - 1] = '\0';
//         }

//         if(isPangram(str)) {
//             printf("YES\n");
//         } else {
//             printf("NO\n");
//         }
//     }

//     return 0;
// }

//todo Fibonacci Seq using Recursion

// Recursive function to find Fibonacci number
// int fib(int n) {
//     // write your logic here
//     if(n == 0||n==1){
//         return n;
//     }
//     return fib(n-1) + fib(n-2);
// }

// // Recursive function to print in reverse order
// void printFibReverse(int n) {
//     // write your logic here
//     if(n<0){
//         return;
//     }
//     printf("%d\n",fib(n-1));
//     printFibReverse(n-1);
    
// }

// int main() {
//     int n;
//     scanf("%d", &n);
//     printFibReverse(n);
//     return 0;
// }

//todo Factorial using Recursion

// Complete this function using recursion
// int factorial(int n) {
//     // write your logic here
//     if(n==0){
//         return 1;
//     }
//     return n * factorial(n-1);
// }

// int main() {
//     int T;
//     scanf("%d", &T);

//     while(T--) {
//         int n;
//         scanf("%d", &n);
//         printf("%d\n", factorial(n));
//     }
//     return 0;
// }

//todo Implement Recurrence Relation

// Complete this function using recursion
// int T(int k) {
//     // write your logic here
//     if(k==0){
//         return 0;
//     }
//     return T(k-1) + 3*k;
// }

// int main() {
//     int tc;
//     scanf("%d", &tc);

//     while(tc--) {
//         int k;
//         scanf("%d", &k);
//         printf("%d\n", T(k));
//     }
//     return 0;
// }

//todo swap two nummbers using pointers

// Complete this function using pointers
// void swap(int *n1, int *n2) {
//     // write your logic here
//     int temp = *n1;
//     *n1 = *n2;
//     *n2 = temp;
// }

// int main() {
//     int a, b;
//     scanf("%d %d", &a, &b);
//     swap(&a, &b);
//     printf("%d %d", a, b);
//     return 0;
// }

//todo Q: 2nd and 2nd last digit of a number

// void findDigits(int number, int *sec, int *secLast) {
//     // write your logic here
//     int n = number;
//     *secLast = (n/10)%10;

//     int num = number;
//     while(num >=100){
//         num/=10;
//     }
//     *sec = num%10;
// }

// int main() {
//     int number;
//     scanf("%d", &number);
//     int sec, secLast;
//     findDigits(number, &sec, &secLast);
//     printf("%d %d", sec, secLast);
//     return 0;
// }

//todo add three numbers using pointers

// void sumThreeNumbers(int *a, int *b, int *c) {
//     // write your logic here
//     int sum = *a + *b + *c;
//     printf("%d",sum);
// }

// int main() {
//     int x, y, z;
//     scanf("%d %d %d", &x, &y, &z);
//     sumThreeNumbers(&x, &y, &z);
//     return 0;
// }

//todo Largest and smallest digit of a number

// void findTheDigits(int number, int *big, int *small) {
//     // write your logic here
//     if(number <= 9 && number >= -9){
//         *big = -1;
//         *small = -1;
//         return;
//     }
//     if(number<0){
//         number = -number;
//     }
//     *big = 0;
//     *small = 9;
//     int n = number;
//     while(n>0){
//         int digit = n%10;
//         if(digit > *big){
//             *big = digit;
//         }
//         if(digit < *small){
//             *small = digit;
//         }
//         n /= 10;
//     }
// }

// int main() {
//     int number;
//     scanf("%d", &number);
//     int big, small;
//     findTheDigits(number, &big, &small);
//     printf("%d %d", big, small);
//     return 0;
// }

