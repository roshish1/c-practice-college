#include<stdio.h>

int main(){
    int num1,num2,onum1,onum2,remainder,lcm,hcf;

    printf("Numbers for lcm and hcf: ");
    scanf("%d%d",&num1,&num2);

    onum1 = num1;
    onum2 = num2;

    while (num2!=0){
        remainder = num1 % num2;
        num1 = num2;
        num2 = remainder;
    }

    hcf = num1;
    lcm = (onum1*onum2)/hcf;

    printf("HCF = %d LCM = %d",hcf,lcm);
    
    return 0;
}