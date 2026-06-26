#include <stdio.h>

int main() {
    char name[50];
    int age;

    printf("--------------------------------------\n");
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("--------------------------------------\n");

    return 0;
}