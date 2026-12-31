#include<stdio.h>
#include<ctype.h>

int main(){
    char alpha;

    printf("Alphabet: ");
    scanf(" %c",&alpha);
    alpha = tolower((unsigned char)alpha);

    if(alpha == 'a'|| alpha == 'e' || alpha == 'i' || alpha == 'o' || alpha == 'u'){
        printf("The character is vowel.\n");
    }
    else{
        printf("The character is consonant.\n");
    }

    printf("\nUsing Switch Case\n");
    switch (alpha){

        case 'a':
        printf("The character is vowel");
        break;

        case 'e':
        printf("The character is vowel");
        break;

        case 'i':
        printf("The character is vowel");
        break;

        case 'o':
        printf("The character is vowel");
        break;

        case 'u':
        printf("The character is vowel");
        break;

        default:
        printf("The character is consonant");
        break;

    }

    return 0;
}