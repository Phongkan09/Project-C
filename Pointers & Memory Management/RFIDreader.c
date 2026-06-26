#include <stdio.h>

int main() {
	char rawData[] = {'A', '1', '5', 'B', 'X'};
	char employeeCode[4];

	for(int i = 0 ; i < 3 ; i++) {
		employeeCode[i] = rawData[i];
	}

	employeeCode[3] = '\0';
	printf("%s\n", employeeCode);
}
