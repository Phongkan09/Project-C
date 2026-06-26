#include <stdio.h>
#include <unistd.h>

void trainFighter(int *hp, float *weight) {
	*hp = *hp + 10; 
	*weight = *weight - 1.5;
}

int main() {
	int hp, round;
	float weight;

	printf("--- WELCOME TO THE FIGHTER'S TRAINING CAMP ---\n");

	printf("Enter fighter's starting HP : ");
	scanf("%d", &hp);

	printf("Enter fighter's weight (kg) : ");
	scanf("%f", &weight);

	if(weight >= 73.0) {
		printf("[Weight Class: Heavyweight]");
	}else {
		printf("[Weight Class: Lightweight]");
	}

	printf("Enter your training requirements (rounds) : ");
	scanf("%d", &round);

	for(int i = 1 ; i <= round ; i++) {
		trainFighter(&hp, &weight);
	}

	printf("\n--- final Status ---\n");
	printf("HP: %d\n", hp);
	printf("Weight: %.1f\n", weight);
}

