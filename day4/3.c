#include<stdio.h>

int main(){
    int num, rev = 0, rem;
    
    printf("Enter a two digit or higher number: ");
    scanf("%d", &num);

    if(num > 9){
        while (num!=0)
        {
            rem = num % 10;
            rev = rev*10 + rem;
            num = num/10;
        }
    
    printf("\nThe reversed number is %d", rev);
        
    }

    else{
        printf("\nThe number must be a two digit or higher number.");
    }
    
    return 0;
}