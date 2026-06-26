#include <stdio.h>
#include <stdlib.h>

typedef struct {
	int itemId;
	int power;
} Item;

typedef struct LogNode {
	int steps;
	struct LogNode *next;
} LogNode;

int main() {
	int level = 5;

	if(level >= 5) {
		Item *backpack = (Item *)malloc(2 * sizeof(Item));

		backpack[0].itemId = 1;
		backpack[0].power = 50;

		backpack[1].itemId = 2;
		backpack[1].power = 120;

		LogNode *headLog = (LogNode *)malloc(sizeof(LogNode));

		headLog -> steps = 1500;
		headLog -> next = NULL;

		free(backpack);
		free(headLog);
	}

}
