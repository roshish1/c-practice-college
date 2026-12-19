#include<stdio.h>
#include<string.h>
#define PLUS +
#define MINUS -
#define MULT *
#define DIVIDE /

int main(){
    float x, y, z;
    char op[10];

    printf("Enter the expression in the format (x operator y)\n");
    scanf("%f %7s %f",&x,op,&y);

    if(strcmp(op, "PLUS")==0){ 
        z = x PLUS y;
        printf("%.f",z);
    }

    if(strcmp(op, "MINUS")==0){ 
        z = x MINUS y;
        printf("%.f",z);
    }

    if(strcmp(op, "MULT")==0){ 
        z = x MULT y;
        printf("%.f",z);
    }

    if(strcmp(op, "DIVIDE")==0){ 
        if(y!=0){
            z = x DIVIDE y;
            printf("%.f",z);
        }
        else{
            printf("The denominator cannot be 0");
        }
    }
    return 0;
}