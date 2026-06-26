#include <stdio.h>
#include <unistd.h>

int main() {
	pid_t pid;
	printf("Start!!\n");
	pid = fork();

	if(pid < 0) {
		printf("Error: Fork Failed!\n");
		return 1;
	}else if(pid == 0) {
		printf("Worker Node: Processing data...\n");
	}else {
		printf("Server Manager: Worker launched.\n");
	}

	printf("End\n");
	return 0;
}
