#include<stdio.h>
main(){
	float table_score[2][3];
	int i, j, num=1;
	char *subject[] = {"Math", "Science", "art"};
	
	
	printf("The program receives scores for two students, each taking three subjects, using a 2D array.\n\n");
	
	for(i=0 ; i<2 ; i++){
		printf("*** No.%d ***\n", num);
		for(j=0 ; j<3 ; j++){
			printf("Please enter your %s score : ", subject[j]);
			scanf("%f", &table_score[i][j]);
		}
		printf("\n");
		num++;
	}
	num = 0;
	
	printf("\n\n************ Table ****************\n\n");
	printf("\tMath\tScience\tArt\n");
	for(i=0 ; i<2 ; i++){
		num++;
		printf("  No.%d", num);
		for(j=0 ; j<3 ; j++){
			printf("\t%.2f", table_score[i][j]);
		}
		printf("\n");
	}
	printf("\n***********************************");
	getch();
}
