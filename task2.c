#include <stdio.h>
#include <string.h>

int main() {
    char email[300];
    printf("Enter email: ");
    fgets(email, sizeof(email), stdin);
    email[strcspn(email, "\n")] = 0;

    char *at = strrchr(email, '@');
    if(at && *(at+1))
        printf("Domain: %s", at + 1);
    else
        printf("No domain found");

    return 0;
}
