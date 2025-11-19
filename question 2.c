#include <stdio.h>
#include <string.h>

int main() {
    char email[100];
    char domain[100];
    int i = 0;
    int j = 0;
    int foundat = 0;

    printf("Enter email address: ");
    scanf("%s", email);

    while (email[i] != '\0') {
        if (email[i] == '@') {
            foundat = 1;
            i++;
            break;
        }
        i++;
    }

    if (foundat == 0) {
        printf("Invalid email.\n");
        return 0;
    }

    while (email[i] != '\0') {
        domain[j] = email[i];
        i++;
        j++;
    }

    domain[j] = '\0';

    printf("Domain: %s\n", domain);

    return 0;
}
