#include<stdio.h>

int main(){
    int n, i;

    printf("Number: ");
    scanf("%d", &n);

    if(n%5 == 0){
        printf("\nThe number is a multiple of 5");
    }
    else{
        printf("\nThe number is not a multiple of 5");
    }

    if(n%7 == 0 && n%11 != 0){
        printf("\nThe number is divisible by 7 but not by 11");
    }
    else if (n%7 == 0 && n%11 ==0)
    {
        printf("\nThe number is divisible by both 7 and 11");
    }
    else if (n%7 != 0 && n%11 == 0)
    {
        printf("\nThe number isn't divisible by 7 but is by 11");
    }
    else{
        printf("\nIt is divisible by neither 7 nor 11");
    }

    return 0;
}