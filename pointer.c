#include <stdio.h>

// int main(){
//     int i=3;
//     int *j = &i;
//     printf("%u\n",&i);
//     printf("%u\n",j);
//     printf("%d\n",*j);
//     printf("%u\n",&j);
//     printf("%d\n",*(&i));
//     printf("%d\n",*(&j));
//     printf("%d\n",*(*(&j)));
//     return 0;
// } 

//todo Add 2 numbers using pointers

// int main(){
//     int a = 5;
//     int b = 4;
//     int *p1,*p2;
//     p1 = &a;
//     p2 = &b;
//     int sum = *p1 + *p2;
//     printf("%d",sum);
//     return 0;
// }

//Todo Print all alphabets using pointers

// int main(){
//     char ch = 'A';
//     char *ptr;
//     ptr = &ch;
//     while(*ptr<'Z'){
//         printf("%c ",*ptr);
//         (*ptr)++;
//     }
//     return 0;
// }

//todo Pointer to Pointer

// int main(){
//     int i=3;
//     int *j = &i;
//     int **k = &j;
//     int ***l = &k;
//     printf("%u\n",&i);
//     printf("%u\n",j);
//     printf("%u\n",*k);
//     printf("%u\n",&j);
//     printf("%u\n",&k);
//     printf("%u\n",k);

//     printf("%d\n",i);
//     printf("%d\n",*(&i));
//     printf("%d\n",*j);
//     printf("%d\n",**k);

//     printf("%u",l);
// }

//todo Area and Perimeter of circle

// void Area(int r,float *area){
   
//     *area = 3.14 * r * r;
    
// }

// void perimeter(int r, float *per){
  
//     *per = 2 * 3.14 * r;
  
// }

// int main(){
//     int r;
//     float area,per;
//     scanf("%d",&r);

//     Area(r,&area);
//     printf("%f\n",area);

//     perimeter(r,&per);
//     printf("%f\n",per);
//     return 0;
// }

//? OR  

// float Area(int r, float *area){
//     *area = 3.14 * r * r;
//     return *area;
// }

// float Perimeter(int r, float *per){
//     *per = 2 * 3.14 * r;
//     return *per;
// }

// int main(){
//     int r;
//     float area, per;

//     scanf("%d", &r);

//     float ar = Area(r, &area);
//     printf("%f\n", ar);

//     float p = Perimeter(r, &per);
//     printf("%f\n", p);

//     return 0;
// }

//todo Input and print array

// void printValue(int x){
//     printf("%d ", x);
// }

// int main(){
//     int arr[5], i;

//     for(i = 0; i < 5; i++){
//         scanf("%d", &arr[i]);
//     }

//     for(i = 0; i < 5; i++){
//         printValue(arr[i]); 
//     }

//     return 0;
// }

//todo using pointer

// void printValue(int *x){
//     printf("%d ", *x);   
// }

// int main(){
//     int arr[5], i;

//     for(i = 0; i < 5; i++){
//         scanf("%d", &arr[i]);
//     }

//     for(i = 0; i < 5; i++){
//         printValue(&arr[i]); 
//     }

//     return 0;
// }

//todo Sum of array

// int sumOfArr(int arr[],int n){
//     int total = 0;
//     for(int i=0;i<n;i++){
//         total += arr[i];
//     }
//     printf("%d",total);
// }

// int main(){
//     int arr[5], i;
//     int n = 5;

//     for(i = 0; i < 5; i++){
//         scanf("%d", &arr[i]);
//     }
//     sumOfArr(arr,n);
//     return 0;
// }

// int SumProduct(int arr[],int n,int *total,int *prod){
//     *total = 0;
//     *prod = 1;
//     for(int i=0;i<n;i++){
//         *total += arr[i];
//         *prod *= arr[i];
//     }
// }

// int main(){
//     int arr[5], i;
//     int n = 5;
//     int total;
//     int prod;
//     for(i = 0; i < 5; i++){
//         scanf("%d", &arr[i]);
//     }
//     SumProduct(arr,n,&total,&prod);
//     printf("%d\n",total);
//     printf("%d\n",prod);
//     return 0;
// }

//todo Pointer Arithematic

// int main(){
//     int i = 10;
//     int *p1 = &i;
//     int j = 20;
//     int *p2 = &j;
//     printf("%u",p2-p1);
// }

// int main(){
//     int a = 10;
//     void *p = &a;
//     printf("%d",*(int*)p);
// }

// #include <stdio.h>

// void reverseArray(int *arr, int n) {
//     int *start = arr;        
//     int *end = arr + n - 1; 
//     int temp;

//     while (start < end) {
//         // swap values
//         temp = *start;
//         *start = *end;
//         *end = temp;
//         start++;
//         end--;
//     }
// }

// int main() {
//     int arr[] = {1, 2, 3, 4, 5};
//     int n = 5;
//     reverseArray(arr, n);
//     printf("Reversed array: ");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }


// int main(){
//     int a[5] = {1,2,3,4,5};
//     for(int i=4;i>=0;i--){
//         printf("%d",a[i]);
//     }
//     return 0;
// }

// int main(){
//     int a[] = {1,5,9},x,y,z;
//     int *p = a;
//     ++p;
//     --p;
//     x = ++*p;
//     y = *p++;
//     z = *++p;
//     (*p)++;
//     ++(*p);
//     p--;
//     printf("%d %d %d\n",a[0],a[1],a[2]);
//     printf("%d %d %d",x,y,z);
// }

//! Que:

//todo sort an array using pointer.

// void printArr(int *arr,int n){
//     for(int i=0;i<n;i++){
//         printf("%d ",*(arr+i));
//     }
// }

// void Sort(int *arr,int n){
//     for(int i=0;i<n-1;i++){
//         for(int j=1;j<n-i-1;j++){
//             if(*(arr+j)> *(arr+j+1)){
//                 int temp = *(arr+j);
//                *(arr+j) = *(arr+j+1);
//                 *(arr+j+1) = temp;
//             }
//         }
//     }

//     printArr(arr,n);
// }

// int main(){
//     int arr[] = {1,3,2,6,5,4};
//     int n = 6;
//     Sort(arr,n);
//     return 0;
// }

//todo copy from one array to another array using pointer,

// void printArr(int *arr){
//     for(int i=0;i<5;i++){
//         printf("%d ",*(arr+i));
//     }
// }
// int CopyArr(int *arr,int *arr2){
//     for(int i=0;i<5;i++){
//         *(arr2+i) = *(arr+i);
//     }
//     printArr(arr2);
// }
// int main(){
//     int arr[] = {1,2,3,4,5};
//     int arr2[5];
//     CopyArr(arr,arr2);
//     return 0;
// }

//todo return max element of an array

// void MaxEl(int *arr,int n){
//     int Max = 0;
//     for(int i=0;i<n;i++){
//         if(*(arr+i)>Max){
//             Max = *(arr+i);
//         }
//     }
//     printf("%d",Max);
// }

// int main(){
//     int arr[] = {1,4,3,2,5,7,8};
//     int n = 7;
//     MaxEl(arr,n);
// }

//todo Swap elements of arrays of same size

// void printArr(int *arr1,int *arr2){
//     for(int i=0;i<5;i++){
//         printf("%d ",*(arr1+i));
//     }
//     printf("\n");
//     for(int i=0;i<5;i++){
//         printf("%d ",*(arr2+i));
//     }
// }

// void SwapArr(int *arr1,int *arr2){
//     int temp[5];
//     for(int i=0;i<5;i++){
//         *(temp+i) = *(arr1+i);
//     }
//     for(int i=0;i<5;i++){
//         *(arr1+i) = *(arr2+i);
//     }
//     for(int i=0;i<5;i++){
//         *(arr2+i) = *(temp+i);
//     }
//     printArr(arr1,arr2);
// }

// int main(){
//     int arr1[] = {1,2,3,5,4};
//     int arr2[] = {6,7,8,9,10};
//     SwapArr(arr1,arr2);
// }

//todo Rotate an array to right by n positions

// void reverse(int *start, int *end){
//     while(start < end){
//         int temp = *start;
//         *start = *end;
//         *end = temp;
//         start++;
//         end--;
//     }
// }
// void rightShift(int *arr, int n, int k){
//     k = k % n;

//     // Step 1: reverse whole array
//     reverse(arr, arr + n - 1);

//     // Step 2: reverse first k elements
//     reverse(arr, arr + k - 1);

//     // Step 3: reverse remaining elements
//     reverse(arr + k, arr + n - 1);
// }

// void printArr(int *arr, int n){
//     for(int i = 0; i < n; i++){
//         printf("%d ", *(arr + i));
//     }
// }

// int main(){
//     int arr[] = {1,2,3,4,5,6};
//     int n = 6;
//     int k = 2;
//     rightShift(arr, n, k);
//     printArr(arr, n);
//     return 0;
// }

//todo Sum of elements of an array using pointer increment.

// void ArrSum(int *arr,int n){
//     int sum = 0;
//     for(int i=0;i<n;i++){
//         sum += *arr++;
//     }
//     printf("%d",sum);
// }

// int main(){
//     int arr[] = {1,6,3,4,5};
//     int n = 5;
//     ArrSum(arr,n);
// }

//todo print first then last el of array

// int printPattern(int *arr,int n){
//     int *st = arr;
//     int *end = arr+n-1;
//     while(st<=end){
//         if(st == end){
//             printf("%d ",*st);
//         } else {
//             printf("%d %d ",*st,*end);
//         }
//         st++;
//         end--;
//     }
// }

// int main(){
//     int arr[] = {1,2,3,4,5};
//     int n = 6;
//     printPattern(arr,n);
//     return 0;
// }

//todo  dangling pointers

// int *p(){
//     static int x = 10;
//     return &x;
// }

// int main(){
//     int *y;
//     y = p();
//     printf("%d",*y);
// }

//todo print all even numbers 

// int *f(){
//     static int a[10];
//     for(int i=1;i<10;i++){
//         a[i] = i*2;
//     }
//     return a;
// }

// int main(){
//     int *p;
//     p = f();
//     // printf("%d",*p);
//     for(int i = 1; i < 10; i++){
//     printf("%d ", p[i]);
//     }
//     return 0;
// }

//todo Square of numbers  of array

// int *square(int *arr,int n){
//     for(int i=0;i<n;i++){
//         arr[i] = arr[i]*arr[i];
//     }
//     return arr;
// }

// int main(){
//     int *p,n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     p = square(arr,n);
//     for(int i = 0; i < n; i++){
//     printf("%d ", p[i]);
//     }
//     return 0;
// }

//todo Pointers and 2D Array

// int main(){
//     int m;
//     scanf("%d",&m);
//     int arr[m][m];
//     for(int i=0;i<m;i++){
//         for(int j=0;j<m;j++){
//             scanf("%d",(*(arr+i)+j));
//         }
//     }
//     printf("Matrix:\n");
//     for(int i=0;i<m;i++){
//         for(int j=0;j<m;j++){
//             printf("%d ",*(*(arr+i)+j));
//         }
//         printf("\n");
//     }
//     return 0;
// }

//todo addition of matrix

// void resMatrix(int a[][3],int b[][3],int res[][3],int m,int n){
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             res[i][j] = a[i][j] + b[i][j];
//         }
//     }

// }

// void input(int arr[][3],int m,int n){
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             scanf("%d",(*(arr+i)+j));
//         }
//     }
// }

// int main(){
//     int m,n;
//     scanf("%d %d",&m,&n);
//     int arr1[m][n];
//     int arr2[m][n];
//     input(arr1,m,n);
//     input(arr2,m,n);
//     int res[m][n];
//     resMatrix(arr1,arr2,res,m,n);
//     printf("Resultant Matrix:\n");
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             printf("%d ",*(*(res+i)+j));
//         }
//         printf("\n");
//     }
//     return 0;
// }

// int main() {
//     int a = 10, b = 20;
//     int *ptrArr[2];  
//     ptrArr[0] = &a; 
//     ptrArr[1] = &b;  
//     printf("a = %d\n", *ptrArr[0]); 
//     printf("b = %d\n", *ptrArr[1]);  
//     printf("%u\n",ptrArr[0]);
//     printf("%u\n",ptrArr[1]);
// }

//todo Function Pointers

// int add(int a, int b) {
//     return a + b;
// }

// int main() {
//     int (*fp)(int, int);  
//     fp = add; 
//     int result = fp(3, 4);  
//     printf("Sum = %d", result);

//     return 0;
// }

//todo swap two numbers with pointers

// void swap(int *a,int*b){
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }

// int main(){
//     int a = 3;
//     int b = 4;
//     swap(&a,&b);
//     printf("%d %d",a,b);
// }

//todo Fibonacci using pointers

// void Fibbonacci(int n,int *a,int *b){
//     for(int i=0;i<n;i++){
//         printf("%d ",*a);
//         int temp = *a + *b;
//         *a = *b;
//         *b = temp;
        
//     }
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     int a = 0, b = 1;
//     Fibbonacci(n,&a,&b);
//     return 0;
// }

//todo First/Last or Second/Second last digit of number

// int findDigit(int *n){
//     int num = *n;
//     int last = num%10;
//     int sec_last = (num/10)%10;
    
//     int first = *n;
//     while(first>=10){
//         first = first/10;
//     }

//     int temp = *n;
//     while(temp>=100){
//         temp = temp/10;
//     }
//     int sec = temp%10;

//     printf("First : %d\n",first);
//     printf("Second : %d\n",sec);
//     printf("Second last: %d\n",sec_last);
//     printf("Last: %d\n",last);

// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     findDigit(&n);
//     return 0;
// }


//todo Balance Update

// void addInterest(float *balance){
//     float temp = *balance;
//     *balance = (*balance * 5/100)+ temp;
//     printf("%.1f",*balance);
// }

// int main(){
//     float bal;
//     scanf("%f",&bal);
//     addInterest(&bal);
// }

//todo swap two numbers using pointer

// void swap(int *a,int *b){
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }

// int main(){
//     int a,b;
//     scanf("%d %d",&a,&b);
//     swap(&a,&b);
//     printf("%d %d",a,b);
//     return 0;
// }

//todo Find max in an array

// int *findTopper(int arr[],int n){
//     int *max = &arr[0];
//     for(int i=0;i<n;i++){
//         if(arr[i]>*max){
//             max = &arr[i];
//         }
//     }
//     return max;
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     int *p = findTopper(arr,n);
//     printf("%d",*p);
// }

//todo calculator system

// int add(int a, int b){
//     return a + b;
// }

// int mul(int a, int b){
//     return a * b;
// }

// int main(){
//     int a, b, o;
//     scanf("%d %d %d", &a, &b, &o);
//     int (*f)(int, int);
//     if(o == 1){
//         f = add;
//     }
//     else if(o == 2){
//         f = mul;
//     }
//     int result = fp(a, b);
//     printf("%d", result);
//     return 0;
// }

//todo Min and Max in array using pointers

// void find(int arr[], int n, int **min, int **max){
//     *min = &arr[0];
//     *max = &arr[0];

//     for(int i = 1; i < n; i++){
//         if(arr[i] < **min){
//             *min = &arr[i];
//         }
//         if(arr[i] > **max){
//             *max = &arr[i];
//         }
//     }
// }

// int main(){
//     int n;
//     scanf("%d", &n);
//     int arr[n];
//     for(int i = 0; i < n; i++){
//         scanf("%d", &arr[i]);
//     }
//     int *min, *max;
//     find(arr, n, &min, &max);
//     printf("min = %d max = %d", *min, *max);

//     return 0;
// }
