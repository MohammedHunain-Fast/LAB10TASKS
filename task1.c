#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char pwd[256];
    printf("Enter password: ");
    fgets(pwd, sizeof(pwd), stdin);
    pwd[strcspn(pwd, "\n")] = 0;

    int len = strlen(pwd);
    int upper = 0, digit = 0, special = 0;

    for(int i=0;i<len;i++){
        if(isupper(pwd[i])) upper = 1;
        if(isdigit(pwd[i])) digit = 1;
        if(strchr("!@#$%", pwd[i])) special = 1;
    }

    if(len >= 8 && upper && digit && special)
        printf("Password is strong");
    else
        printf("Password is weak");

    return 0;
}
