#include<stdio.h>
main() {
	int i, j, num;
	
	printf("Hello World\n\n");
	for(i=0 ; i<=3 ; i++) {
		printf("\t");
		for(j=0 ; j<i ; j++) {
			printf("*");
		}
		printf("\n");
	}
	
	getch();
}
