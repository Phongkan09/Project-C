#include <stdio.h>
#include <stdlib.h>

int main() {
	int employeeCount = 3;
	int *incomes = (int *)malloc(employeeCount * sizeof(int));

	incomes[0] = 15000;
	incomes[1] = 20000;
	incomes[2] = 30000;

	free(incomes);

	return 0;
}
