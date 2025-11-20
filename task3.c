#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[500];
    printf("Enter string: ");
    fgets(s, sizeof(s), stdin);

    int v=0, c=0, d=0, sp=0;

    for(int i=0; s[i]; i++){
        if(isalpha(s[i])){
            char ch = tolower(s[i]);
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') v++;
            else c++;
        } 
        else if(isdigit(s[i])) d++;
        else if(isspace(s[i])) sp++;
    }

    printf("Vowels: %d\nConsonants: %d\nDigits: %d\nSpaces: %d", v, c, d, sp);
    return 0;
}
