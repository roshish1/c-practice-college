#include<stdio.h>

int main(){
    int year;

    printf("Year: ");
    scanf("%d", &year);

    if((year%4 == 0 && year%100 != 0) || year%400 == 0){
        printf("\nThe year is leap year");
    }

    else{
        printf("\nThe year is not a leap year");
    }

    return 0;
}