#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

typedef struct MatchNode {
	int matchId;
	int score;
	struct MatchNode *next;
} MatchNode;

int main(int argc, char *argv[]) {
	if(argc < 2) {
		printf("Usage: ./tourney_server <number_of_matches>\n");
		return 1;
	}

	MatchNode *head = NULL;
	MatchNode *current = NULL;

	int matchCount = atoi(argv[1]);

	for(int i = 1 ; i <= matchCount ; i++) {
		MatchNode *newNode = (MatchNode *)malloc(sizeof(MatchNode));

		newNode -> matchId = i;
		newNode -> score = i * 100;
		newNode -> next = NULL;

		if(head == NULL) {
			head = newNode;
			current = newNode;
		}else {
			current -> next = newNode;
			current = newNode;
		}
	}
//---------------------------------------------------------------------
	pid_t pid = fork();

	if(pid < 0) {
		printf("Error: Fork Failed!]\n");
		return 1;
	}
	if(pid == 0) {
		FILE *file;
		file = fopen("tournament_log.txt", "w");

		current = head;
		while(current != NULL) {
			fprintf(file, "Match: %d | Winner Score: %d\n", current -> matchId, current -> score);
			current = current->next;
		}
		printf("Worker: Finished saving tournament logs to file.\n");
		fclose(file);
		return 0;
	}else {
		printf("Manager: Delegated file saving to worker. Cleaning up memory...\n");

		current = head;
		while(current != NULL) {
			MatchNode *temp = current -> next;
			free(current);
			current = temp;
		}
	}
 }
