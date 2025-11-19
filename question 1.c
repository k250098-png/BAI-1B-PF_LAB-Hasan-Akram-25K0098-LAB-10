#include <stdio.h>
#include <string.h>

int main() {
    char password[100];
    int i, length;
    int hasUpper = 0, hasDigit = 0, hasSpecial = 0;

    printf("Enter password: ");
    scanf("%s", password);

    length = strlen(password);

    
    if (length < 8) {
        printf("Password is too short. Must be at least 8 characters.\n");
        return 0;
    }

  
    for (i = 0; i < length; i++) {
    
        if (password[i] >= 'A' && password[i] <= 'Z')
            hasUpper = 1;

      
        if (password[i] >= '0' && password[i] <= '9')
            hasDigit = 1;


        if (password[i] == '!' || password[i] == '@' || password[i] == '#' ||
            password[i] == '$' || password[i] == '%')
            hasSpecial = 1;
    }

   
    if (hasUpper && hasDigit && hasSpecial) {
        printf("Password is strong.\n");
    } else {
        printf("Password is weak. It must contain:\n");
        if (!hasUpper) printf("- At least one uppercase letter\n");
        if (!hasDigit) printf("- At least one digit \n");
        if (!hasSpecial) printf("- At least one special character\n");
    }

    return 0;
}
