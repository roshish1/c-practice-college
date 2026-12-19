#include<stdio.h>

int main(){

    int a;

    printf("Number: ");
    scanf("%d",&a);

    if((a/2) * 2 == a){
        printf("The number is even.");
    }
    else{
        printf("The number is odd.");
    }
    
    return 0;
}