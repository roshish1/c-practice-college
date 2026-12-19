#include<stdio.h>

int main()
{
    char name[40], address[20], age[10], weight[10], height[10];

    puts("Name: ");
    fgets(name, sizeof(name), stdin);

    puts("Address: ");
    fgets(address, sizeof(address), stdin);

    puts("Age: ");
    fgets(age, sizeof(age), stdin);

    puts("Weight: ");
    fgets(weight, sizeof(weight), stdin);

    puts("Height: ");
    fgets(height, sizeof(height), stdin);

    puts("\n--Personal-Information--");

    puts("Name:");
    puts(name);

    puts("Address:");
    puts(address);

    puts("Age:");
    puts(age);

    puts("Weight:");
    puts(weight);

    puts("Height:");
    puts(height);
    
    return 0;

}