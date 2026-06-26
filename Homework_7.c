#include <stdio.h>

int main() {
    int score;

    printf("Enter your score: ");
    scanf("%d", &score);

    if(score >= 80) {
        printf("Your grade : A");
    }else if(score >= 70 && score < 80) {
        printf("Your grade : B");
    }else if(score >= 60 && score < 70) {
        printf("Your grade : C");
    }else if(score >= 50 && score < 60) {
        printf("Your grade : D");
    }else if(score < 50) {
        printf("Your grade : F");
    }

    return 0;
}