#include <stdio.h>
#include <ctype.h>
#include <time.h>
#include <stdbool.h>

//function daley ให้ AI ทำ WuW
void delay(int milliseconds) {
    long pause;
    clock_t now, then;

    // Convert milliseconds to system clock ticks
    pause = milliseconds * (CLOCKS_PER_SEC / 1000);
    now = then = clock();

    // Loop until the time difference reaches the pause threshold
    while ((now - then) < pause) {
        now = clock();
    }
}

void line(){
    printf("____________________________________________________________\n");
}
void encrypt(char text[256], int shift){
    printf("\n");

    for(int i = 0 ; text[i] != '\0'; i++){
        char c = text[i];
        int ascii_before = (int)c;

        if (isupper(c)) {
            // Case: uppercase 'A'
            text[i] = (c - 'A' + shift) % 26 + 'A';
        } else if (islower(c)) {
            // Case: lowercase 'a'
            text[i] = (c - 'a' + shift) % 26 + 'a';
        }

        printf("Character : %c, ASCII Code : %d >>> Character : %c, ASCII Code : %d\n",
               c, ascii_before, text[i], (int)text[i]);
    }
    line();
    printf("\nEncrypted text: %s\n", text);
    line();
}

void decrypt(char text[256], int shift){
    printf("\n");

    for(int i = 0 ; text[i] != '\0'; i++){
        char c = text[i];
        int ascii_before = (int)c;

        if (isupper(c)) {
            // Case: uppercase 'A'
            text[i] = ((c - 'A' - shift) % 26 + 26) % 26 + 'A';
        } else if (islower(c)) {
            // Case: lowercase 'a'
            text[i] = ((c - 'a' - shift) % 26 + 26) % 26 + 'a';
        }

        printf("Character : %c, ASCII Code : %d >>> Character : %c, ASCII Code : %d\n",
               c, ascii_before, text[i], (int)text[i]);
    }
    line();
    printf("\nDecrypted text: %s\n", text);
    line();
}

int main(){
    int choice;
    char text[256];
    int shift;
    bool out_loop = false;
    
    while (1){
        out_loop = false;
        while (1){
            printf("\n\t=== Caesar Cipher Tool ===\n");
            printf("\n\t\t--- menu ---\n\n");
            printf("\t\t[1] Encrypt\n");
            printf("\t\t[2] Decrypt\n");
            printf("\t\t[0] Close Program\n");
            printf("\n\tCode : ");

            if (scanf("%d", &choice) != 1) {
                line();
                printf("\nInvalid code (please enter a number)\n");
                line();
                while (getchar() != '\n');
                continue;
            }

            if (choice == 1 || choice == 2) {
                line();
                printf("\nSelected menu %d, %s\n", choice, choice == 1 ? "Encrypt" : "Decrypt");
                line();
                break;
            } else if (choice == 0) {
                out_loop = true;
                line();
                printf("\nClosing program\n");
                line();
                break;
            } else {
                line();
                printf("\nInvalid code. Please choose 0, 1, or 2\n");
                line();
            }
        }
        
        if(choice == 1){
            printf("\n\t---[ Encrypt ]---\n");
            printf("\nPlease enter the text to encrypt: ");
            scanf(" %255[^\n]", text);
            while (1){
                printf("\nPlease enter the shift value (for example: 3): ");
                if (scanf("%d", &shift) != 1) {
                    printf("Invalid input! Please enter a number.\n");
                    while (getchar() != '\n');
                    line();
                    continue;
                }
                break;
            }

            line();
            shift = (shift % 26 + 26) % 26;
            encrypt(text, shift);
            delay(1400);

        }else if(choice == 2){
            printf("\n\t---[ Decrypt ]---\n");
            printf("\nPlease enter the text to decrypt: ");
            scanf(" %255[^\n]", text);
            while (1){
                printf("\nPlease enter the shift value (for example: 3): ");
                if (scanf("%d", &shift) != 1) {
                    printf("Invalid input! Please enter a number.\n");
                    while (getchar() != '\n');
                    line();
                    continue;
                }
                break;
            }

            line();
            shift = (shift % 26 + 26) % 26;
            decrypt(text, shift);
            delay(1400);
        }

        if(out_loop){
            break;
        }
    }

    return 0;
}