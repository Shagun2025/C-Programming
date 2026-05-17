#include <stdio.h>

//! PRACTICE QUESTIONS

// todo Matrix Equality 

// void matrixOperation(int m, int n, int mat1[m][n], int mat2[m][n], int result[m][n]) {
//     // Write your logic here
//     int isEqual = 1;
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             if(mat1[i][j] != mat2[i][j]){
//                 isEqual = 0;
//                 break;
//             }
//         }
//         if(isEqual == 0){
//         break;
//         }
//     }
//     for(int i = 0; i < m; i++){
//     for(int j = 0; j < n; j++){
//         if(isEqual){
//             result[i][j] = mat1[i][j] + mat2[i][j];
//         } else {
//             result[i][j] = mat1[i][j] - mat2[i][j];
//         }
//     }
//     }
// }


// int main() {
//     int m, n;
//     scanf("%d %d", &m, &n);

//     int mat1[m][n], mat2[m][n], result[m][n];

//     // Input first matrix
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++) {
//             scanf("%d", &mat1[i][j]);
//         }
//     }

//     // Input second matrix
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++) {
//             scanf("%d", &mat2[i][j]);
//         }
//     }

//     matrixOperation(m, n, mat1, mat2, result);

//     // Output result matrix
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++) {
//             printf("%d ", result[i][j]);
//         }
//         printf("\n");
//     }

//     return 0;
// }

//todo Check Matrix is upper triangular or not

// void checkUpperTriangular(int n, int mat[n][n]) {
//     // Write your logic here
//     int isUpper = 0;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             if(i>j && mat[i][j] == 0){
//                 isUpper = 1;
//             }
//         }
//     }
//     if(isUpper){
//         printf("upper triangular matrix");
//     } else {
//         printf("not an upper triangular matrix");
//     }

// }

// int main() {
//     int n;
//     scanf("%d", &n);

//     int mat[n][n];

//     for(int i = 0; i < n; i++) {
//         for(int j = 0; j < n; j++) {
//             scanf("%d", &mat[i][j]);
//         }
//     }

//     for(int i = 0; i < n; i++) {
//         for(int j = 0; j < n; j++) {
//             printf("%d ", mat[i][j]);
//         }
//         printf("\n");
//     }

//     checkUpperTriangular(n, mat);

//     return 0;
// }

//todo Sum of Lower Triangular Matrix Elements

// int lowerTriangularSum(int m, int mat[m][m]) {
//     int sum = 0;
//     // Write your logic here
//     for(int i=0;i<m;i++){
//         for(int j=0;j<i;j++){
//             sum += mat[i][j];
//         }
//     }
//     return sum;
// }

// int main() {
//     int m;
//     scanf("%d", &m);
//     int mat[m][m];

//     // Input matrix
//     for(int i = 0; i < m; i++) {
//         for(int j = 0; j < m; j++) {
//             scanf("%d", &mat[i][j]);
//         }
//     }

//     int result = lowerTriangularSum(m, mat);
//     printf("%d\n", result);

//     return 0;
// }

//todo Matrix Multiplication

// void multiplyMatrix(int R1, int C1, int A[R1][C1],
//                     int R2, int C2, int B[R2][C2],
//                     int result[R1][C2]) {
//     // Write your logic here
//     for(int i=0;i<R1;i++){
//         for(int j=0;j<C2;j++){
//             result[i][j] = 0;
//             for(int k=0;k<R2;k++){
//                 result[i][j] += A[i][k] * B[k][j];
//             }
//         }
//     }
// }

// int main() {
//     int R1, C1;
//     scanf("%d %d", &R1, &C1);

//     int A[R1][C1];
//     for(int i = 0; i < R1; i++) {
//         for(int j = 0; j < C1; j++) {
//             scanf("%d", &A[i][j]);
//         }
//     }

//     int R2, C2;
//     scanf("%d %d", &R2, &C2);

//     int B[R2][C2];
//     for(int i = 0; i < R2; i++) {
//         for(int j = 0; j < C2; j++) {
//             scanf("%d", &B[i][j]);
//         }
//     }

//     int result[R1][C2];
//     multiplyMatrix(R1, C1, A, R2, C2, B, result);

//     for(int i = 0; i < R1; i++) {
//         for(int j = 0; j < C2; j++) {
//             printf("%d ", result[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }

//todo Find Missing Element

// int findMissing(int m, int n, int arr1[m], int arr2[n]) {
//     // Write your logic here
//     int xorsum = 0;
//     for(int i=0;i<m;i++){
//         xorsum ^= arr1[i];
//     }
//     for(int i=0;i<n;i++){
//         xorsum ^= arr2[i];
//     }
//     return xorsum;
// }

// int main() {
//     int T;
//     scanf("%d", &T);

//     while(T--) {
//         int m, n;
//         scanf("%d %d", &m, &n);

//         int arr1[m], arr2[n];
//         for(int i = 0; i < m; i++) {
//             scanf("%d", &arr1[i]);
//         }
//         for(int i = 0; i < n; i++) {
//             scanf("%d", &arr2[i]);
//         }

//         int result = findMissing(m, n, arr1, arr2);
//         printf("%d\n", result);
//     }

//     return 0;
// }

//todo Matrix Transpose

// void transposeMatrix(int m, int n, int mat[m][n], int result[n][m]) {
//     // Write your logic here
//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             result[i][j] = mat[j][i];
//         }
//     }
// }

// int main() {
//     int m, n;
//     scanf("%d %d", &m, &n);

//     int mat[m][n];
//     int result[n][m];

//     for(int i = 0; i < m; i++) {
//         for(int j = 0; j < n; j++) {
//             scanf("%d", &mat[i][j]);
//         }
//     }

//     transposeMatrix(m, n, mat, result);

//     for(int i = 0; i < n; i++) {
//         for(int j = 0; j < m; j++) {
//             printf("%d ", result[i][j]);
//         }
//         printf("\n");
//     }

//     return 0;
// }

//todo Binary equivalent using recursion

// int decimalToBinary(int n) {
//     // Write your recursive logic here
//     if(n == 0){
//         return 0;
//     }
//     return n%2 + decimalToBinary(n/2)*10;
// }

// int main() {
//     int t;
//     scanf("%d", &t);

//     while(t--) {
//         int n;
//         scanf("%d", &n);

//         int result = decimalToBinary(n);
//         printf("%d\n", result);
//     }

//     return 0;
// }

//todo Column Sum

// int columnSum(int R, int C, int mat[R][C], int col) {
//     // Write your logic here
//     int sum = 0;
//     for(int i=0;i<R;i++){
//         for(int j=0;j<C;j++){
//             if(j == col){
//                 sum += mat[i][j];
//             }
//         }
//     }
//     return sum;
// }

// int main() {
//     int R, C;
//     scanf("%d", &R);
//     scanf("%d", &C);

//     int mat[R][C];

//     for(int i = 0; i < R; i++) {
//         for(int j = 0; j < C; j++) {
//             scanf("%d", &mat[i][j]);
//         }
//     }
//     int col;
//     scanf("%d", &col);
//     int result = columnSum(R, C, mat, col);

//     printf("%d\n", result);
//     return 0;
// }

//todo 

// void rotate90(int N, int mat[N][N], int result[N][N]) {
//     // Write your logic here

//     //! Method - 1
    // for(int i=0;i<N;i++){
    //     for(int j=0;j<N;j++){
    //         result[j][N-i-1] = mat[i][j];
    //     }
    // }

//     //! Method - 2
//     // Step 1: Transpose into result
//     for(int i = 0; i < N; i++) {
//         for(int j = 0; j < N; j++) {
//             result[j][i] = mat[i][j];
//         }
//     }

//     // Step 2: Reverse each row of result
//     for(int i = 0; i < N; i++) {
//         int start = 0, end = N - 1;

//         while(start < end) {
//             int temp = result[i][start];
//             result[i][start] = result[i][end];
//             result[i][end] = temp;

//             start++;
//             end--;
//         }
//     }
// }

// int main() {
//     int T;
//     scanf("%d", &T);

//     while(T--) {
//         int N;
//         scanf("%d", &N);

//         int mat[N][N];
//         int result[N][N];

//         for(int i = 0; i < N; i++) {
//             for(int j = 0; j < N; j++) {
//                 scanf("%d", &mat[i][j]);
//             }
//         }

//         rotate90(N, mat, result);

//         // Print rotated matrix
//         for(int i = 0; i < N; i++) {
//             for(int j = 0; j < N; j++) {
//                 printf("%d", result[i][j]);
//                 if(j != N - 1) printf(" ");
//             }
//             printf("\n");
//         }

//         printf("\n");
//     }

//     return 0;
// }

//todo Count total vowels, consonants in string

// void countVC(char s[], int *vowels, int *consonants) {
//     // Write your logic here
//     for(int i=0;s[i] != '\0';i++){
//         if(s[i] == 'a'||s[i] == 'e'||s[i] == 'i'||s[i] =='o'||s[i] == 'u'){
//             *vowels += 1;
//         } else {
//             *consonants += 1;
//         }
//     }
// }

// int main() {
//     char s[100005];
//     scanf("%s", s);

//     int vowels = 0, consonants = 0;
//     countVC(s, &vowels, &consonants);
//     printf("%d %d\n", vowels, consonants);

//     return 0;
// }

//todo Maximum in array using pointer

// int findMax(int *arr, int n){
//     int max = *arr;
//     for(int i=1;i<n;i++){
//         if(*(arr+i)>max){
//             max = *(arr+i);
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
//     int max = findMax(arr,n);
//     printf("%d",max);
//     return 0;
// }

//todo  Row Sum

// int rowSum(int R, int C, int mat[R][C], int k) {
//     // Write your logic here

//     int sum = 0;
//     for(int j=0;j<C;j++){
//         sum += mat[k][j];
//     }
//     return sum;
// }

// int main() {
//     int R, C;
//     scanf("%d %d", &R, &C);

//     int mat[R][C];
//     for(int i = 0; i < R; i++) {
//         for(int j = 0; j < C; j++) {
//             scanf("%d", &mat[i][j]);
//         }
//     }

//     int k;
//     scanf("%d", &k);
//     int result = rowSum(R, C, mat, k);
//     printf("%d\n", result);

//     return 0;
// }

//todo Column Sum

// int columnSum(int R, int C, int mat[R][C], int col) {
//     // Write your logic here
//     int colsum = 0;
//     for(int i=0;i<R;i++){
//         colsum += mat[i][col];
//     }
//     return colsum;
// }

// int main() {
//     int R, C;
//     scanf("%d", &R);
//     scanf("%d", &C);

//     int mat[R][C];
//     for(int i = 0; i < R; i++) {
//         for(int j = 0; j < C; j++) {
//             scanf("%d", &mat[i][j]);
//         }
//     }

//     int col;
//     scanf("%d", &col);
//     int result = columnSum(R, C, mat, col);
//     printf("%d\n", result);
//     return 0;
// }

//todo Remove Duplicate Elements

// void removeduplicate(int* arr, int* size) {
//     // Write your logic here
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
//     int arr[n];
//     for(int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     removeduplicate(arr, &n);
//     for(int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }

//todo Print Duplicate Elements

// void duplicate(int a[], int n){
//     int j,i;
//     for(i=0;i<n;i++){
//         for(j=0;j<i;j++){
//             if(a[i] == a[j]){
//                 break;
//             }
//         }
//         if(i!=j){
//             continue;
//         }
//         for(j=i+1;j<n;j++){
//             if(a[i] == a[j]){
//                 printf("%d ",a[i]);
//                 break;
//             }
//         }
//     }
// }

// int main()
// {
//     int n, i;
//     scanf("%d", &n);
//     int a[n];
//     for(i = 0; i < n; i++)
//     {
//         scanf("%d", &a[i]);
//     }
//     duplicate(a, n);
//     return 0;
// }

//todo Count Frequency of Elements in array

// void frequency(int a[], int T)
// {
//   for(int i=0;i<T;i++){
//     int j,count = 1;
//     for(j=0;j<i;j++){
//         if(a[i] == a[j]){
//             break;
//         }
//     }
//     if(i!=j){
//         continue;
//     }
//     for(j=i+1;j<T;j++){
//         if(a[i] == a[j]){
//             count++;
//         }
//     }
//     printf("%d-%d\n",a[i],count);
//   }
// }

// int main()
// {
//   int t,arr[100],n;
//   scanf("%d",&t);
//   int i;
//   for(i=0;i<t;i++)
//     scanf("%d",&arr[i]);
//   frequency(arr,t);
//   return 0;
// }

//todo Removal of Duplicates from Sorted Array

// void removeDuplicates(int arr[], int *size) {
//   // Write your code here
//   int j=0;
//   for(int i=1;i<*size;i++){
//        if(arr[i]!=arr[j]){
//            j++;
//           arr[j] = arr[i];
//        }
//   }
//     (*size) = j+1;
// }
// int main()
// {
//     int i, size = 0;
//     scanf("%d", &size);

//     int arr[size];
//     for(i = 0; i < size; i++) 
//         scanf("%d", &arr[i]);

//     removeDuplicates(arr, &size);
//     for (i = 0; i < size; i++) 
//         printf("%d\n", arr[i]);
  
//     return 0;
// }

//todo How many Duplicates in array

// int howManyDuplicates(int n, int numbers[]) {
//     int freq[100000] = {0};
//     for(int i=0;i<n;i++){
//         freq[numbers[i]]++;
//     }
//     int count =0;
//     for(int i=0;i<10000;i++){
//         if(freq[i]>1){
//             count++;
//         }
//     }
//     return count;
// }
// int main() {
//   int n;
//   scanf("%d", &n);
//   int numbers[n];
//   for (int i = 0; i < n; i++)
//   scanf("%d", &numbers[i]);
//   printf("%d", howManyDuplicates(n, numbers));
      
//   return 0;
// }

//! Structures 

#include <stdio.h>

//todo Create a structure to specify data of customers

// struct Customer {
//     int accNo;
//     char name[100];
//     int balance;
// };

// void displayLowBalanceCustomers(struct Customer customers[], int n) {
//     // Write logic here
//     for(int i=0;i<n;i++){
//         if(customers[i].balance<100){
//             printf("%s %d\n",customers[i].name,customers[i].accNo);

//         }
//     }
// }

// void withdrawAmount(struct Customer customers[], int n, int accNo, int amount) {
//     // Write logic here
//     for(int i=0;i<n;i++){
//         printf("Account Number: %d\n",accNo);
//         printf("Existing Balance: %d\n",customers[i].balance);
//         printf("Withdrawal Amount: %d\n",amount);
//         if(customers[i].balance >= amount){
//             printf("Updated Balance: %d\n",customers[i].balance-amount);
//             printf("Success");
//         } else {
//             printf("Insufficient balance");
//         }
//     }
// }

// int main() {

//     int n;
//     scanf("%d", &n);

//     struct Customer customers[100];

//     for(int i = 0; i < n; i++) {

//         scanf("%d", &customers[i].accNo);
//         scanf("%s", customers[i].name);
//         scanf("%d", &customers[i].balance);
//     }

//     int amount, accNo;

//     scanf("%d", &amount);
//     scanf("%d", &accNo);

//     displayLowBalanceCustomers(customers, n);

//     withdrawAmount(customers, n, accNo, amount);

//     return 0;
// }

//todo Create a structure to specify data of students

// struct Student {
//     int rollNo;
//     char name[100];
//     char department[100];
//     char course[100];
//     int yearOfJoining;
// };

// void printStudentsByYear(struct Student students[], int n, int year) {
//     // Write logic here
//     for(int i=0;i<n;i++){
//         if(students[i].yearOfJoining == year){
//             printf("%s ",students[i].name);
//         }
//     }
//     printf("\n");
// }

// void printStudentByRollNo(struct Student students[], int n, int rollNo) {
//     // Write logic here
//     for(int i=0;i<n;i++){
//         if(students[i].rollNo == rollNo){
//             printf("%d %s %s %s %d",students[i].rollNo,students[i].name,students[i].department,students[i].course,students[i].yearOfJoining);
//         }
//     }
//     printf("\n");
// }

// int main() {

//     int n;
//     scanf("%d", &n);
//     struct Student students[500];
//     for(int i = 0; i < n; i++) {
//         scanf("%d", &students[i].rollNo);
//         scanf("%s", students[i].name);
//         scanf("%s", students[i].department);
//         scanf("%s", students[i].course);
//         scanf("%d", &students[i].yearOfJoining);
//     }
//     int year, rollNo;
//     scanf("%d", &year);
//     scanf("%d", &rollNo);
//     printStudentsByYear(students, n, year);
//     printStudentByRollNo(students, n, rollNo);
//     return 0;
// }

//todo Sorting Book Data

// struct book_info {
//     char title[100];
//     int price;
//     char author[100];
// };

// void sortBooks(struct book_info books[], int n) {
//     // Write logic here
//     struct book_info temp;
//     for(int i=0;i<n-1;i++){
//         for(int j=0;j<n-i-1;j++){
//             if(books[j].price < books[j+1].price){
//                 temp = books[j];
//                 books[j] = books[j+1];
//                 books[j+1] = temp;
//             }
//         }
//     }
// }

// void printBooks(struct book_info books[], int n) {

//     for(int i = 0; i < n; i++) {
//         printf("%s %d %s\n",
//                books[i].title,
//                books[i].price,
//                books[i].author);
//     }
// }

// int main() {
//     int n;
//     scanf("%d", &n);
//     struct book_info books[100];
//     for(int i = 0; i < n; i++) {
//         scanf("%s", books[i].title);
//         scanf("%d", &books[i].price);
//         scanf("%s", books[i].author);
//     }
//     sortBooks(books, n);
//     printBooks(books, n);
//     return 0;
// }

//todo Hospital Patient Record Management System (Using Structures with Arrays)

// struct Patient {
//     char name[50];
//     int age;
//     char gender;
//     char bloodGroup[5];
//     int patientID;
// };

// void input(struct Patient patients[], int n) {
//     // Write logic here
//     for(int i=0;i<n;i++){
//         scanf("%s",patients[i].name);
//         scanf("%d",&patients[i].age);
//         scanf(" %c",&patients[i].gender);
//         scanf("%s",patients[i].bloodGroup);
//         scanf("%d",&patients[i].patientID);
//     }
// }

// void display(struct Patient patients[], int n) {
//     // Write logic here
//     printf("Doctor's Patient List:\n");
//     for(int i=0;i<n;i++){
//         printf("ID : %d, Name: %s, Age: %d, Gender: %c, Blood Group: %s\n",patients[i].patientID,patients[i].name,patients[i].age,patients[i].gender,patients[i].bloodGroup);
//     }
// }

// int main() {
//     int n;
//     scanf("%d", &n);
//     struct Patient patients[10];
//     input(patients, n);
//     display(patients, n);
//     return 0;
// }

//todo Student pass/fail using structure

// struct Student {
//     char name[30];
//     int marks1, marks2, marks3;
// };

// void inputData(struct Student s[]) {
//     scanf("%s %d %d %d",s->name,&s->marks1,&s->marks2,&s->marks3);
// }

// void outputResult(struct Student s) {
//     int total = s.marks1 + s.marks2 + s.marks3;
//     if(s.marks1 >= 40 &&
//        s.marks2 >= 40 &&
//        s.marks3 >= 40) {
//         printf("%s Total: %d Result: PASS\n",s.name,total);
//     } else {
//         printf("%s Total: %d Result: FAIL\n",s.name,total);
//     }
// }

// int main() {
//     int T;
//     scanf("%d", &T);
//     struct Student s[100];
//     for(int i = 0; i < T; i++) {
//         inputData(&s[i]);
//     }
//     for(int i = 0; i < T; i++) {
//         outputResult(s[i]);
//     }
//     return 0;
// }

//todo Outstanding Student

// struct Codewar {
//     char name[50];
//     int rollno;
//     int marks[5];
// };

// void read(struct Codewar c[], int n) {
//     for(int i=0;i<n;i++){
//         scanf("%s",c[i].name);
//         scanf("%d",&c[i].rollno);
//         for(int j=0;j<5;j++){
//             scanf("%d",&c[i].marks[j]);
//         }
//     }
// }

// void printResult(struct Codewar c[], int n) {
//     int max = 0;
//     int index = 0;
//     for(int i=0;i<n;i++){
//         int total = 0;
//         for(int j=0;j<5;j++){
//             total += c[i].marks[j];
//         }
//         if(total > max){
//             max = total;
//             index = i;
//         }
//     }
//     printf("%s %d %d",c[index].name,c[index].rollno,max);
// }

// int main() {
//     int n;
//     scanf("%d", &n);
//     struct Codewar c[50];
//     read(c, n);
//     printResult(c, n);
//     return 0;
// }