#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	if(argc < 2) {
		printf("Usage: ./set_lvl <level_number>\n");
		return 1;
	}

	int newLevel = atoi(argv[1]);

	printf("Target Level updated to: %d\n", newLevel);
}
