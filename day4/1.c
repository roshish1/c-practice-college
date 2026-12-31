#include<stdio.h>

int main(){
    int a, b, c, largest;

    printf("Enter 3 numbers: ");
    scanf("%d%d%d",&a,&b,&c);

    if(a>b && a>c){
        largest = a;
    }

    else if(b>a && b>c){
        largest = b;
    }

    else if(c>b && c>b){
        largest = c;
    }

    printf("The largest number is %d\n",largest);

    if(largest%2==0){
        printf("The number is even.");
    }
    else{
        printf("The number is odd.");
    }

    return 0;
}