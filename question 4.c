#include <stdio.h>
#include <string.h>

int main() {
    char text[200];
    int i;

    printf("Enter message: ");
    fgets(text, sizeof(text), stdin);

    for (i = 0; i < strlen(text); i++) {
        char ch = text[i];

        if (ch >= 'a' && ch <= 'z') {
            ch = ch + 3;
            if (ch > 'z') {
                ch = ch - 26;
            }
        }
        else if (ch >= 'A' && ch <= 'Z') {
            ch = ch + 3;
            if (ch > 'Z') {
                ch = ch - 26;
            }
        }

        text[i] = ch;
    }

    printf("Encrypted message: %s", text);

    return 0;
}


