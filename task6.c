#include <stdio.h>
#include <string.h>

int main() {
    char names[5][100];
    int marks[5];

    for(int i=0;i<5;i++){
        printf("Name: ");
        fgets(names[i], sizeof(names[i]), stdin);
        names[i][strcspn(names[i], "\n")] = 0;

        printf("Marks: ");
        scanf("%d", &marks[i]);
        getchar();
    }

    printf("\nName                Marks\n");
    for(int i=0;i<5;i++){
        printf("%-20s %d\n", names[i], marks[i]);
    }

    int top = 0, sum = 0;
    for(int i=0;i<5;i++){
        if(marks[i] > marks[top]) top = i;
        sum += marks[i];
    }

    printf("Top student: %s with %d\n", names[top], marks[top]);
    printf("Class average: %.2f", sum / 5.0);

    return 0;
}
