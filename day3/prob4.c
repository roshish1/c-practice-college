#include<stdio.h>
#include<ctype.h>

int main(){

    char ch;

    printf("Enter a character: ");
    ch = getchar();

    if((ch>='A' && ch<='Z') || (ch>='a' && ch<='z')){
        printf("The character is alphabet\n");
    }
    else if (ch>='0' && ch<='9'){
        printf("The character is numeric\n");
    }
    else{
        printf("The character is special :)\n");
    }

printf("Additional Info: ");

if (isalnum(ch))
    puts("Alphanumeric");

if (isblank(ch))
    puts("Blank character");

if (isalpha(ch))
    puts("Alphabetic");

if (iscntrl(ch))
    puts("Control character");

if (isdigit(ch))
    puts("Decimal digit");

if (isupper(ch))
    puts("Uppercase");

if (islower(ch))
    puts("Lowercase");

if (isxdigit(ch))
    puts("Hexadecimal digit");

if (isgraph(ch))
    puts("Graphical character");

    return 0;
}