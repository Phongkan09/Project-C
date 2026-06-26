#include <stdio.h>

int main() {
	int weights[5] = {65, 67, 66, 68, 64};

	int *start = &weights[0];
	int *end = &weights[4];

	int distance = end - start;
	int midWeight = *(start + 2);

	printf("%d\n", *start);
	printf("%d\n", *end);
	printf("%d\n", distance);

	printf("%d\n", midWeight);
}
