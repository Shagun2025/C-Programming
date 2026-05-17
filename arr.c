#include <stdio.h>

// int main(){
//     int a[5];
//     for(int i=0;i<5;i++){
//         scanf("%d",&a[i]);
//     }
//     for(int i=0;i<5;i++){
//         printf("%d ",a[i]);
//     }
// }

// TODO Sum of elements of array

// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     int sum = 0;
//     for(int i=0;i<n;i++){
//         sum += arr[i];
//     }
//     printf("%d",sum);
// }

// TODO Product of elements of array

// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     int prod = 1;
//     for(int i=0;i<n;i++){
//         prod *= arr[i];
//     }
//     printf("%d",prod);
// }

// TODO FInd min in an array

// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     int min = arr[0];
//     for(int i=0;i<n;i++){
//         if(arr[i]<min){
//             min = arr[i];
//         }
//     }
//     printf("%d",min);
// }

// TODO Find max in an array

// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     int max = arr[0];
//     for(int i=0;i<n;i++){
//         if(arr[i]>max){
//             max = arr[i];
//         }
//     }
//     printf("%d",max);
// }

// TODO count even numbers

// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     int even_count = 0;
//     for(int i=0;i<n;i++){
//         if(arr[i]% 2 == 0){
//             even_count += 1;
//         }
//     }
//     printf("%d",even_count);
// }

// TODO Swap first and last element of array

// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     int temp;
//     for(int i=0;i<n;i++){
//         temp = arr[0];
//         arr[0] = arr[n-1];
//         arr[n-1] = temp;
//     }
//     for(int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
// }

// TODO REplace all negative numbers with zero

// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     for(int i=0;i<n;i++){
//         if(arr[i]<0){
//             arr[i] = 0;
//         }
//     }
//     for(int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
// }

// TODO Sort in ascending and descending order

// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     for(int i=0;i<n;i++){
//         for(int j=i+1;j<n;j++){
//             if(arr[i]>arr[j]){
//                 int temp = arr[j];
//                 arr[j] = arr[i];
//                 arr[i] = temp;
//             }
//         }
//     }
//     for(int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     for(int i=0;i<n;i++){
//         for(int j=i+1;j<n;j++){
//             if(arr[i]<arr[j]){
//                 int temp = arr[j];
//                 arr[j] = arr[i];
//                 arr[i] = temp;
//             }
//         }
//     }
//     for(int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
// }

// TODO Search for a particular element

// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     int el;
//     scanf("%d",&el);
//     for(int i=0;i<n;i++){
//         if(arr[i]==el){
//             printf("Index: %d\n",i);
//             printf("Position: %d",i+1);
//         }
//     }
//     printf("Not found");
// }

// int main( )
// {
// 	int a[5] = {1,2,3,4,5};
// 	printf("%d", a[7]);
// 	return 0; 
// }

// int main( )
// {
// 	int s=2;
// 	int a[s];
// 	a[0]=a[1]=0;
// 	printf("%d", a[0]);
// 	return 0; 
// }

//? 2D ARRAY

//todo  Equality

// #include<stdio.h>
// int main()
// {
//     int r , c;
//     printf("Enter for first matrix: \n");
//     scanf("%d %d" , &r,&c);
//     int arr1[r][c];
//     for(int i=0;i<r;i++)
//     {
//         for(int j=0;j<c;j++)
//         {
//             scanf("%d" , &arr1[i][j]);
//         }
//     }
//     printf("Enter for second matrix: \n");
//     int r1 , c1;
//     scanf("%d %d" , &r1,&c1);
//     int arr2[r1][c1];
//     for(int i=0;i<r1;i++)
//     {
//         for(int j=0;j<c1;j++)
//         {
//             scanf("%d" , &arr2[i][j]);
//         }
//     }

//     int flag = 1;
//     if(r==r1 && c==c1)
//     {
//         for(int i=0;i<r;i++)
//         {
//             for(int j=0;j<c;j++)
//             {
//                 if(arr1[i][j]!=arr2[i][j])
//                 {
//                     flag = 0;
//                     break;
//                 }
//             }
//         }
//     }
//     else
//     {
//         flag=0;
//     }
//     if(flag)
//     {
//         printf("EQUAL\n");
//     }
//     else
//     {
//         printf("NOT EQUAL\n");
//     }
//     return 0;
// }

//todo  Addition of Matrix 

// #include <stdio.h>
// int main(){
//     int m,n;
//     scanf("%d %d",&m,&n);
//     int arr1[m][n];
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             scanf("%d",&arr1[i][j]);
//         }
//     }
//     int p,q;
//     scanf("%d %d",&p,&q);
//     int arr2[p][q];
//     for(int i=0;i<p;i++){
//         for(int j=0;j<q;j++){
//             scanf("%d",&arr2[i][j]);
//         }
//     }
//     int sum[m][n];
//     if(m!=p && n!=q){
//         printf("Addition not possible");
//     } else {
//         for(int i=0;i<m;i++){
//             for(int j=0;j<n;j++){
//                 sum[i][j] = arr1[i][j] + arr2[i][j];
//             }
//         }
//     }

//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//                 printf("%d ",sum[i][j]);
//             }
//         printf("\n");
//     }

// }

//todo  Transpose of Matrix
// #include <stdio.h>
// int main(){
//     int m,n;
//     scanf("%d %d",&m,&n);
//     int arr1[m][n];
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             scanf("%d",&arr1[i][j]);
//         }
//     }
//     for(int j=0;j<m;j++){
//         for(int i=0;i<n;i++){
//                 printf("%d ",arr1[i][j]);
//             }
//         printf("\n");
//     }
// }

//todo Matrix Multiplication

// #include <stdio.h>
// int main(){
//     int m,n,p,q;
//     scanf("%d %d",&m,&n);
//     int A[m][n];
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             scanf("%d",&A[i][j]);
//         }
//     }
  
//     scanf("%d %d",&p,&q);
//     int B[p][q];
//     for(int i=0;i<p;i++){
//         for(int j=0;j<q;j++){
//             scanf("%d",&B[i][j]);
//         }
//     }
//     if(n!=p){
//         printf("Matrix not possible");
//         return 0;
//     }
//     int C[m][q];
//     for(int i=0;i<m;i++){
//         for(int j=0;j<q;j++){
//             C[i][j]=0;
//         }
//     }
    
//     for(int i=0;i<m;i++){
//         for(int j=0;j<q;j++){
//             for(int k=0;k<n;k++){
//                 C[i][j] += A[i][k]*B[k][j];
//             }
//         }
//     }
//     for(int i=0;i<m;i++){
//         for(int j=0;j<q;j++){
//             printf("%d ",C[i][j]);
//         }
//         printf("\n");
//     }
// }

//todo  Row and Column Sum

// #include <stdio.h>
// int main(){
//     int m,n;
//     scanf("%d %d",&m,&n);
//     int arr1[m][n];
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             scanf("%d",&arr1[i][j]);
//         }
//     }
//     int totalSum = 0;
//     for(int i=0;i<m;i++){
//         int rowSum = 0;
//         for(int j=0;j<n;j++){
//             rowSum += arr1[i][j];
//             totalSum += arr1[i][j];
//         }
//         printf("Sum of row %d is %d\n",i,rowSum);
//     }
//     for(int i=0;i<m;i++){
//         int colSum = 0;
//         for(int j=0;j<n;j++){
//             colSum += arr1[j][i];
//         }
//         printf("Sum of col %d is %d\n",i,colSum);
//     }
//     printf("Total Sum = %d",totalSum);
// }




