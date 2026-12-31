#include<stdio.h>

char *rank(float m){
    return m < 40 ? "Fail" :
     m < 55 ? "Third Division" : 
     m < 65 ? "Second Division" : 
     m < 80 ? "First Division" : 
     m < 95 ? "Distinction" : "Extraordinary";
}

int main(){
    char *s[] = {"Physics", "Chemistry", "Maths", "Biology", "English"};
    float m, t = 0;
    int i;

    for(i = 0; i<5; i++){
        printf("%s marks: ",s[i]);
        scanf("%f",&m);
        t += m;
        printf("\n%s rank= %s\n",s[i], rank(m));
    }

    printf("Total = %.2f\nPercentage = %.2f%%\nOverall rank = %s",t, t/5, rank(t/5));

    return 0;
}