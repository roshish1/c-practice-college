#include<stdio.h>

int main(){
    float x, y;
    char op;

    printf("Enter two numbers: ");
    scanf("%f%f",&x,&y);
    getchar();
    printf("Enter an operator (+, -, *, /): ");
    op = getchar();

    switch (op)
    {
    case '+':
        printf("%.f %c %.f = %.2f",x,op,y,x+y);
        break;
    
    case '-':
        printf("%.f %c %.f = %.2f",x,op,y,x-y);
        break;

    case '*':
        printf("%.f %c %.f = %.2f",x,op,y,x*y);
        break;

    case '/':
        if(y!=0){
            printf("%.f %c %.f = %.2f",x,op,y,x/y);
            break;
        }
        else{
            printf("You cannot divide with denominator as zero.");
        }

    default:
        printf("Invalid Operator");
        break;
    }
}