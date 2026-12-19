#include<stdio.h>

int main(){
    int sub1,sub2,sub3,sub4,sub5,total;
    float percent;
    char roll[20];

    printf("Enter the marks for 5 subjects: ");
    scanf("%d%d%d%d%d",&sub1,&sub2,&sub3,&sub4,&sub5);
    printf("Enter your roll no: ");
    scanf("%s",roll);

    total = sub1 + sub2 + sub3 + sub4 + sub5;
    percent = total/5;

    printf("Roll No.: %s \nPercentage: %f",roll,percent);

    return 0;
}