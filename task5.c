#include <stdio.h>
#include <string.h>

int main() {
    int n;
    printf("Number of students: ");
    scanf("%d", &n);
    getchar();

    char name[100], topName[100];
    int marks, topMarks = -1;

    for(int i=0;i<n;i++){
        printf("Name: ");
        fgets(name, sizeof(name), stdin);
        name[strcspn(name, "\n")] = 0;

        printf("Marks: ");
        scanf("%d", &marks);
        getchar();

        if(marks > topMarks){
            topMarks = marks;
            strcpy(topName, name);
        }
    }

    printf("Top student: %s with %d", topName, topMarks);
    return 0;
}
