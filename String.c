#include <stdio.h>
int main(void)
{
	//char Road[100] = "Phongkan";
	
	char name[3][30];
	int i;
	for(i=0 ; i<3 ; i++){
		printf("Please input name : ");
		scanf("%s", name[i]);
	}
	printf("\n***Student***\n");
	for(i=0 ; i<3 ; i++){
		printf("Hello %s : \n", name[i]);
	}
}
