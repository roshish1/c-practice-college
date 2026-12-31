#include<stdio.h>
#include<ctype.h>

int main(){
    char alpha;

    printf("Alphabet: ");
    scanf(" %c",&alpha);

    if(isdigit((unsigned char)alpha)){
        printf("\nYou entered a number");
        return 0;
    }

    if(!isalpha((unsigned char)alpha)){
        printf("\nYou entered a symbol");
        return 0;
    }

    alpha = tolower((unsigned char)alpha);

    if(alpha == 'a'|| alpha == 'e' || alpha == 'i' || alpha == 'o' || alpha == 'u'){
        printf("The character is vowel.\n");
    }
    else printf("The character is consonant");

    printf("\nUsing Switch Case\n");
    switch (alpha){

        case 'a': case 'e' : case 'i' : case 'o' : case 'u':
            printf("The character is vowel");
            break;

        default:
            printf("The character is consonant");
            break;

    }

    return 0;
}