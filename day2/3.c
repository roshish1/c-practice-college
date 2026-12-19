#include<stdio.h>
#include<math.h>

int main(){

    int p,t;
    float r,si,ci;

    printf("Enter the principal, rate and time: ");
    scanf("%d%f%d",&p,&r,&t);

    si = p * t * r / 100;
    ci = p * pow((1 + r/100), t) - p;

    printf("Simple Interest: %f \nCompound Interest : %f",si,ci);

    return 0;

}