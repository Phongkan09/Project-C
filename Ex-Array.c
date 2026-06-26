#include<stdio.h> //Open library
int main(void) //function main 
{
	char subject[3][20];
	float score[2][3]; //variable declare array 2D 
	int i,j; //variable declare
	
	for(i=0 ; i<3 ; i++) {
		printf("Please input Subject : ");
		scanf("%s", subject[i]);
	}
	printf("\n***Subject***\n");
	for(i=0 ; i<3 ; i++) {
		printf("\t%s\n", subject[i]);
	}
	printf("\n*************************************\n\n");
	
	//-------------------------------------------------------------
	for(i=0;i<2;i++) //Loop for i
	{
			for(j=0;j<3;j++) //Loop for j
			
			{
				printf("Enter score for student %d , %s : ", i+1, subject[j]);
				scanf("%f",&score[i][j]);
			}
			printf("\n");
	}
	printf("***Student Score***\n");
	printf("Subject   :");
	for(i=0 ; i<3 ; i++){
		printf("\t%s\t", subject);
	}
	printf("\n");
	for(i=0;i<2;i++) //Loop for i
	{	
		printf("student %d :  ",i+1);
		for(j=0;j<3;j++) //Loop for j
		{
			printf("%.2f\t\t",score[i][j]);
		}
		printf("\n");
	}
getch();
return 0;			
}
