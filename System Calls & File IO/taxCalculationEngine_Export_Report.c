#include <stdio.h>
#include <stdlib.h>

int main() {
	FILE *reportFile;
	reportFile = fopen("tax_report.txt", "w");

	if(reportFile == NULL) {
		printf("Error: Cannot open the file!\n");
		return 1;
	}

	fprintf(reportFile, "Net Tax: 2500 THB\n");

	fclose(reportFile);

	printf("File saved successfully!\n");

	return 0;

}
