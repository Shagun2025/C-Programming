//! Dynamic Memory Allocation
#include <stdio.h>
#include <stdlib.h>

//TODO  malloc()
// int main(){
//     int *ptr;
//     ptr = (int *) malloc(5 * sizeof(int));
//     ptr[0] = 1;
//     ptr[1] = 3;
//     ptr[2] = 5;
//     ptr[3] = 7;
//     ptr[4] = 9;

//     for(int i=0;i<5;i++){
//         printf("%d\n",ptr[i]);
//     }
//     return 0;
// }

//TODO  calloc()
// int main(){
//     int *ptr;
//     ptr = (int *) calloc(5,sizeof(int));

//     for(int i=0;i<5;i++){
//         printf("%d\n",ptr[i]);
//     }
//     return 0;
// }

//TODO  free()
// int main(){
//     int *ptr;
//     int n;
//     scanf("%d",&n);

//     ptr = (int *) calloc(n,sizeof(int));
//     for(int i=0;i<5;i++){
//         printf("%d\n",ptr[i]);
//     }

//     free(ptr);

//     ptr = (int *) calloc(2,sizeof(int));
//     for(int i=0;i<2;i++){
//         printf("%d\n",ptr[i]);
//     }

//     return 0;
// }

//TODO  realloc()

// int main(){
//     int *ptr;
//     ptr = (int *) calloc(5,sizeof(int));
    
//     printf("Enter Number(5):");
//     for(int i=0;i<5;i++){
//         scanf("%d",&ptr[i]);
//     }

//     ptr = realloc(ptr,8);
//     printf("Enter Number(8):");
//     for(int i=0;i<8;i++){
//         scanf("%d",&ptr[i]);
//     }

//     for(int i=0;i<8;i++){
//         printf("number %d is %d\n",i,ptr[i]);
//     }
//     free(ptr);

//     return 0;
// }



// int main(){
//     int n;
//     scanf("%d",&n);
//     int *p = (int *) malloc(n*sizeof(int));
//     for(int i=0;i<n;i++){
//         scanf("%d",&p[i]);
//     }
//     for(int i=0;i<n;i++){
//         printf("%d ",p[i]);
//     }
//     return 0;
// } 

//todo Sum and Product using malloc()

// int main(){
//     int n;
//     scanf("%d",&n);
//     int *p = (int *) malloc(n*sizeof(int));
//     for(int i=0;i<n;i++){
//         scanf("%d",&p[i]);
//     }
//     int sum = 0;
//     int prod = 1;    
//     for(int i=0;i<n;i++){
//         sum += p[i];
//         prod *= p[i];
//     }
//     printf("%d\n",sum);
//     printf("%d",prod);
//     return 0;
// } 

//todo sum and product using calloc()

// int main(){
//     int n;
//     scanf("%d",&n);
//     int *p = (int *) calloc(n,sizeof(int));
//     for(int i=0;i<n;i++){
//         scanf("%d",&p[i]);
//     }
//     int sum = 0;
//     int prod = 1;    
//     for(int i=0;i<n;i++){
//         sum += p[i];
//         prod *= p[i];
//     }
//     printf("Sum = %d\n",sum);
//     printf("Product = %d",prod);
//     return 0;
// } 

//todo 

// int *array(int a[],int *n){
//     int *p = (int *)malloc((*n) * sizeof(int));

//     if(p == NULL){
//         printf("Memory allocation failed\n");
//         return NULL;
//     }
//     for(int i = 0; i < *n; i++){
//         p[i] = 2 * a[i];  
//     }
//     return p;
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     int *a = (int *) calloc(n,sizeof(int));

//     if(a == NULL){
//         printf("Memory allocation failed");
//     }
//     for(int i=0;i<n;i++){
//         scanf("%d",&a[i]);
//     }

//     int *result = array(a,&n);

//     for(int i = 0; i < n; i++){
//         printf("%d ", result[i]);
//     }
//     free(a);
//     free(result);
//     return 0;
// }

//todo 

// int main(){
//     int n;
//     scanf("%d",&n);
//     int *a = (int *) calloc(n,sizeof(int));

//     if(a == NULL){
//         printf("Memory allocation failed");
//     }
//     for(int i=0;i<n;i++){
//         scanf("%d",&a[i]);
//     }
  
//     int *even  = (int *) calloc(n,sizeof(int));
//     if(even == NULL){
//         printf("Memory allocation failed\n");
//         return 1;
//     }

//     int count = 0;
//     for(int i=0;i<n;i++){
//         if(a[i]% 2 == 0){
//             even[count++] = a[i];
//         }
//     }

//     for(int i = count - 1; i >= 0; i--){
//         printf("%d ", even[i]);
//     }

//     free(a);
//     free(even);
//     return 0;
// }

//todo Matrix Addition

// int main(){
//     int n;
//     scanf("%d",&n);
//     int* *a = (int **) calloc(n,sizeof(int*));
//     int* *b = (int **) calloc(n,sizeof(int*));
//     int* *res = (int**) calloc(n,sizeof(int*));

//     for(int i = 0; i < n; i++) {
//         a[i] = (int *)malloc(n * sizeof(int));
//         b[i] = (int *)malloc(n * sizeof(int));
//         res[i] = (int *)malloc(n * sizeof(int));
//     }

//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             scanf("%d",&a[i][j]);
//         }
//     }
    
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//         scanf("%d",&b[i][j]);
//         }
//     }
    
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             res[i][j] = a[i][j] + b[i][j];
//         }
//     }
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             printf("%d ",res[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }

//todo Transpose of Matrix

// int main(){
//     int n;
//     scanf("%d",&n);
//     int* *a = (int **) calloc(n,sizeof(int*));

//     for(int i=0;i<n;i++){
//         a[i] = (int *)calloc(n, sizeof(int));   
//     }

//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//         scanf("%d",&a[i][j]);
//         }
//     }
//     printf("Transpose Matrix:\n");
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             printf("%d ",a[j][i]);
//         }
//         printf("\n");
//     }
//     return 0;    
// }

//todo Calc Highest Marks and Average ,then reallocate memory for next sem students and compute new avg and highest marks.

// int main(){
//     int n;
//     scanf("%d",&n);
//     int *p = (int *)calloc(n,sizeof(int));
//     for(int i=0;i<n;i++){
//         scanf("%d",&p[i]);
//     }
//     int max = 0;
//     int total = 0;
//     for(int i=0;i<n;i++){
//         if(p[i]>max){
//             max = p[i];
//             total += p[i];
//         }
//     }
//     int avg = total/n;

//     printf("Max = %d\n",max);
//     printf("Avg = %d\n",avg);

//     printf("Next Semester students:");
//     scanf("%d",&n);
//     p = (int*) realloc(p,n*sizeof(int));
//     for(int i=0;i<n;i++){
//         scanf("%d",&p[i]);
//     }
//     max = 0;
//     total = 0;
//     for(int i=0;i<n;i++){
//         if(p[i]>max){
//             max = p[i];
//             total += p[i];
//         }
//     }
//     avg = total/n;
//     printf("New Max = %d\n",max);
//     printf("New Avg = %d\n",avg);
// }

// int main(){
//     int n;
//     scanf("%d",&n);
//     int *a = (int*)malloc(n*sizeof(int));

//     if(a==NULL){
//         printf("Memory Allocation failed\n");
//         return 1;
//     }
//     for(int i=0;i<n;i++){
//         scanf("%d",a+i);
//     }
//     int sum = 0;
//     for(int i=0;i<n;i++){
//         sum += *(a+i);
//     }
//     printf("%d",sum);
//     free(a);
//     return 0;
// }

//todo 

// struct Student
// {
//     int marks;
//     int roll;
// };


// int main(){
//     int n;
//     scanf("%d",&n);
//     struct Student *s = malloc(n * sizeof(struct Student));

//     for(int i=0;i<n;i++){
//         scanf("%d",&s[i].marks);
//         scanf("%d",&s[i].roll);
//     }
//     struct Student maxSt;
//     maxSt = s[0];
//     for(int i=1;i<n;i++){
//         if(s[i].marks>maxSt.marks){
//             maxSt = s[i];
//         }
//     }

//     printf("Marks: %d\n",maxSt.marks);
//     printf("Roll: %d\n",maxSt.roll);
//     return 0;
// }
