#include<stdio.h>

int main(){

    char name[20];

    printf("Enter the name: ");
    scanf("%19s", name);
    while(getchar()!='\n');     // clear buffer
    printf("%s\n", name);
    printf("Enter the name again: ");
    fgets(name, 20, stdin);
    puts(name);

    return 0;
}