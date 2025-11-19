#include <stdio.h>
#include <string.h>

int main() {
    char text[200];
    int vowels = 0;
    int consonants = 0;
    int digits = 0;
    int spaces = 0;
    int i;

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    for (i = 0; i < strlen(text); i++) {
        char ch = text[i];

        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
            ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') {
            vowels++;
        }
        else if ((ch>='a' && ch<='z') || (ch>='A' && ch<='Z')) {
            consonants++;
        }
        else if (ch>='0' && ch<='9') {
            digits++;
        }
        else if (ch==' ') {
            spaces++;
        }
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);

    return 0;
}

