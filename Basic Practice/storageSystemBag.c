#include <stdio.h>
#include <stdlib.h>

typedef struct {
	int id;
	float weight;
} Item;

int main() {
	int capacity = 2;
	Item *backpack = (Item *)malloc(capacity * sizeof(Item));

	backpack[0].id = 99;
	backpack[0].weight = 1.5;

	backpack[1].id = 150;
	backpack[1].weight = 2.0;

	free(backpack);
}
