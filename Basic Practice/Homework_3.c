#include <stdio.h>
int main() {
    int width, height, result;

    printf("*---Program Calculate the area of a square---*\n");
    printf("Formula : Area = Width X Length\n\n");

    printf("Input your width: ");
    scanf("%d", &width);

    printf("Input your height: ");
    scanf("%d", &height);

    result = width * height;
    printf("\n\n");
    printf("Result : %d Unit table", result);

    return 0;
}