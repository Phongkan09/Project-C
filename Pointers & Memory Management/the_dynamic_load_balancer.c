#include <stdio.h>
#include <stdlib.h>

void assignJob(int *servers, int num_servers, int job_weight) {

	int *p = servers;
	int *min_ptr = servers;

	for(int i = 0 ; i < num_servers ; i++) {
		if(*p < *min_ptr) {
			min_ptr = p;
		}
		p++;
	}
	*min_ptr += job_weight;

}

int main() {
	int num_servers, jobs, weight;

	printf("Enter number of servers: ");
	scanf("%d", &num_servers);

	int *server = malloc(num_servers * sizeof(int));
	if(server == NULL) {
		printf("Error: RAM is full!\n");
		return 1;
	}

	for(int i = 0 ; i < num_servers ; i++) {
		*(server + i) = 0;
	}

	printf("Enter number of jobs: ");
	scanf("%d", &jobs);

	for(int i = 1 ; i <= jobs ; i++) {
		printf("Job %d weight: ", i);
		scanf("%d", &weight);
		assignJob(server, num_servers, weight);
		printf("-> job assignd!\n");
	}

	printf("\n--- Final Server Loads ---\n");
	for(int i = 0 ; i < num_servers ; i++ ){
		printf("Server %d: ", i+1);
		printf("%d\n", server[i]);
	}

	free(server);
}
