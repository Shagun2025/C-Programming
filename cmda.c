//!  COMMAND LINE ARGUMENTS

#include <stdio.h>

// int main(int argc, char const *argv[])
// {
//     printf("The value of argc is %d\n",argc);
//     for(int i=0;i<argc;i++){
//         printf("The argument number %d has value of %s \n",i,argv[i]);
//     }
//     return 0;
// }

//! VARIABLE NUMBER OF ARGUMENTS

#include <stdarg.h>

// void print(int n, ...){
//     va_list args;
//     va_start (args,n);
//     for(int i=0;i<n;i++){
//         printf("%d ",va_arg(args,int));
//     }
//     printf("\n");
//     va_end(args);
// }

// int main(){
//     print(3,1,2,3);
//     print(5,4,5,6,7,8);
//     return 0;
// }

//todo Sum of Variable length arguments

// int sum(int n,...){
//     va_list args;
//     int total = 0;

//     va_start(args,n);

//     for(int i=0;i<n;i++){
//         total += va_arg(args,int);
//     }

//     va_end(args);
//     return total;
// }

// int main(){
//     printf("Sum = %d\n",sum(3,10,20,30));
//     printf("Sum = %d\n",sum(5,1,2,3,4,5));
// }

//todo Int and float arguments

void print(int n,...){
    va_list args;
    va_start(args,n);

    for(int i=0;i<n;i++){
        if(i%2 == 0){
            printf("%d ",va_arg(args,int));
        } else{
            printf("%.2f ",va_arg(args,double));
        }
    }
    printf("\n");
    va_end(args);
}

int main(){
    print(3,1,2.0,3);
    print(4,20,1.5,10,2.5);
    return 0;
}