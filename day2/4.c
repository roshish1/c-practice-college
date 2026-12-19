#include<stdio.h>

int main(){

    int a = 5, b = 6,c;

    //Swapping without third variable

    printf("Swapping without a third variable\nOriginal Variables: \na = %d\nb=%d\n\n",a,b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("Swapped Variables :\na = %d\nb = %d\n\n",a,b);

    //Swapping with a third variable

    a = a + b;
    b = a - b;
    a = a - b;

    printf("Swapping with a third variable\nOriginal Variables: \na = %d\nb = %d\n\n",a,b);

    c = b;
    b = a;
    a = c;

    printf("Swapped Variables :\na = %d\nb = %d\n\n",a,b);

    return 0;
}