#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
	int questId;
	struct Node *next;
} QuestNode;

int main() {
	QuestNode *quest1 = (QuestNode *)malloc(sizeof(QuestNode));
	QuestNode *quest2 = (QuestNode *)malloc(sizeof(QuestNode));

	quest1 -> questId = 101;
	quest2 -> questId = 102;

	quest1 -> next = quest2;
	quest2 -> next = NULL;

	free(quest1);
	free(quest2);
}
