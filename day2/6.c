#include<stdio.h>

int main(){

    int y,x = 2,z = 4;

    y = x++ + ++x;
    printf("%d\n",y);

    x = 2;
    y = ++x + ++x;
    printf("%d\n",y);

    x = 2;
    y = ++x + ++x + ++x;
    printf("%d\n",y);


    x = 2;
    y = x>z;
    printf("%d\n",y);

    
    x = 2;
    y = x>z? x:z;
    printf("%d\n",y);

    x = 2;
    y = x&z;
    printf("%d\n",y);

    x = 2;
    y = x>>2 + z<<1;
    printf("%d\n",y);

    return 0;
}