#include <stdio.h>
#include <stdlib.h>

char* decryptMessage(char *msg, int length) {
	char *message = malloc((length - 1 ) * sizeof(char));

	for(int i = 0 ; i < length ; i++) {
		message[i] = msg[i] - 1;
	}
	message[length] = '\0';

	return message;
}

int main() {
	char secret[] = "J!mpwf!Qpjoufst";

	char *decrypted = decryptMessage(secret, 15);

	printf("Encrypted: %s\n", secret);
	printf("Decrypted: %s\n", decrypted);
	printf("Memory freed successfully!\n");

	free(decrypted);
}
