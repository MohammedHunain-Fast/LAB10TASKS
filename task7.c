#include <stdio.h>
#include <string.h>

int main() {
    char names[4][100];
    char courses[4][10][100];
    int count[4];

    for(int i=0;i<4;i++){
        printf("Student name: ");
        fgets(names[i], sizeof(names[i]), stdin);
        names[i][strcspn(names[i], "\n")] = 0;

        printf("Number of courses: ");
        scanf("%d", &count[i]);
        getchar();

        for(int j=0;j<count[i];j++){
            printf("Course %d: ", j+1);
            fgets(courses[i][j], sizeof(courses[i][j]), stdin);
            courses[i][j][strcspn(courses[i][j], "\n")] = 0;
        }
    }

    printf("\nStudents and courses:\n");
    for(int i=0;i<4;i++){
        printf("%s: ", names[i]);
        for(int j=0;j<count[i];j++){
            printf("%s", courses[i][j]);
            if(j+1<count[i]) printf(", ");
        }
        printf("\n");
    }

    char find[100];
    printf("Find course: ");
    fgets(find, sizeof(find), stdin);
    find[strcspn(find, "\n")] = 0;

    printf("Students taking %s:\n", find);
    int f=0;
    for(int i=0;i<4;i++){
        for(int j=0;j<count[i];j++){
            if(strcasecmp(courses[i][j], find) == 0){
                printf("%s\n", names[i]);
                f=1;
                break;
            }
        }
    }
    if(!f) printf("None\n");

    printf("Overloaded students:\n");
    int over=0;
    for(int i=0;i<4;i++){
        if(count[i] > 3){
            printf("%s (%d courses)\n", names[i], count[i]);
            over=1;
        }
    }
    if(!over) printf("None");

    return 0;
}
