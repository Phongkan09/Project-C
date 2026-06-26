#include <stdio.h>

int main() {
    float avg;
    int num, sum = 0;

    printf("Program Calculate Average\n\n");
    for(int i = 0 ; i <= 2 ; i++) {
        printf("Enter your number %d : ", i+1);
        scanf("%d", &num);
        sum = sum + num;
    }
    printf("\n");
    avg = sum / 3;
    printf("Your Average is %.2f", avg);
}