#include <stdio.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b));

int main(){
    int a = MIN(4,9);
    printf("%d",a);
    return 0;
}