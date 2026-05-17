#include <stdio.h>

//todo Bubble Sort

// int main(){
//     int arr[] = {1,3,4,2,6,5};
//     int n = 6;
//     int b;
//     for(int i=0;i<n-1;i++){
//         for(int j=0;j<n-i-1;j++){
//             if(arr[j]>arr[j+1]){
//                 b = arr[j];
//                 arr[j] = arr[j+1];
//                 arr[j+1] = b;
//             }
//         }
//     }
//     for(int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
//     return 0;
// }

//todo Selection sort

// int main(){
//     int arr[] = {1,3,4,2,6,5};
//     int n = 6;
//     for(int i=0;i<n-1;i++){
//         int minidx = i;
//         for(int j=i+1;j<n;j++){
//             if(arr[j]<arr[minidx]){
//                 minidx = j;
//             }
//             int b = arr[minidx];
//             arr[minidx] = arr[i];
//             arr[i] = b;
//         }
//     }
//     for(int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
// }

//todo Insertion Sort

// int main(){
//     int arr[] = {3,2,4,5,6,1};
//     int n = 6;
//     for(int i=1;i<n;i++){
//         int curr = arr[i];
//         int prev = i-1;
//         while(prev>=0 && arr[prev]>curr){
//            arr[prev+1] = arr[prev];
//            prev--; 
//         }
//         arr[prev+1] = curr;
//     }
//     for(int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
//     return 0;
// }

//todo Counting Sort

// void CountSort(int arr[],int n){

// }

// int main(){
//     int arr[] = {1,4,2,1,3,2,7,4};
//     int n = 8;
//     CountSort(arr,n);
// }


