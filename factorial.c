#include <stdio.h>

int main() {
    int n,i=1,fact=1;
    printf("Enter Number: ");
    scanf("%d",&n);
    while (i <= n){
        fact = fact * i;
        i += 1;
    }
    printf("Factorial of %d is %d", n, fact);
    return 0;
}
