#include <stdio.h>

int main() {
    float weight, height, BMI;

    printf(">---Program Calculate BMI---<\n\n");

    printf("Enter your weight(kg) : ");
    scanf("%f", &weight);
    printf("Enter your height(cm) : ");
    scanf("%f", &height);

    printf("\n\n");
    
    height = height / 100;
    BMI = weight / (height * height);
    
    printf("Your BMI = %.1f \n", BMI);

    if(BMI < 18.5) {
        printf("Underweight\n");
        printf("Risk of malnutrition and weak immunity\n");
    }else if(BMI >= 18.5 && BMI <= 22.9) {
        printf("Normal weight\n");
        printf("Balanced body with low risk of common diseases\n");
    }else if(BMI >= 23.0 && BMI <= 24.9) {
        printf("Overweight\n");
        printf("Beginning risk of obesity and chronic diseases\n");
    }else if(BMI >= 25.0 && BMI <= 29.9) {
        printf("Obesity level 1\n");
        printf("Risk of diabetes and high blood pressure\n");
    }else if(BMI > 30.0) {
        printf("Obesity level 2-3\n");
        printf("Very high risk of heart disease and blocked arteries\n");
    }

    return 0;
} 
