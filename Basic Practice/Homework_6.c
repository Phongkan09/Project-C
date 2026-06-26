#include <stdio.h>

int main() {
    int score;
    printf("Enter your score: ");
    scanf("%d", &score);

    if(score > 50) {
        printf("Pass");
    }else {
        printf("Didn't pass");
    }

    return 0;
}