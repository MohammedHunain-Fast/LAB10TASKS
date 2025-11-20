#include <stdio.h>
#include <string.h>

int main() {
    char s[500];
    printf("Enter message: ");
    fgets(s, sizeof(s), stdin);

    for(int i=0; s[i]; i++){
        if(s[i]>='A' && s[i]<='Z')
            s[i] = 'A' + (s[i] - 'A' + 3) % 26;
        else if(s[i]>='a' && s[i]<='z')
            s[i] = 'a' + (s[i] - 'a' + 3) % 26;
    }

    printf("Encrypted: %s", s);
    return 0;
}
