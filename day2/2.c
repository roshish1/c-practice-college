#include<stdio.h>

int main(){

    int a,b,c;

    printf("Enter three integer values: ");
    scanf("%d%d%d",&a,&b,&c);

    printf("Forward Order\n%d\t%d\t%d\n\n",a,b,c);
    printf("Reversed Order\n%d\t%d\t%d",c,b,a);

    return 0;
}