#include <stdio.h>
#include <string.h>

int main() {
    char cat[3][100];
    char item[3][3][100];
    double price[3][3];

    for(int i=0;i<3;i++){
        printf("Category: ");
        fgets(cat[i], sizeof(cat[i]), stdin);
        cat[i][strcspn(cat[i], "\n")] = 0;

        for(int j=0;j<3;j++){
            printf("Item %d: ", j+1);
            fgets(item[i][j], sizeof(item[i][j]), stdin);
            item[i][j][strcspn(item[i][j], "\n")] = 0;

            printf("Price: ");
            scanf("%lf", &price[i][j]);
            getchar();
        }
    }

    printf("\nMENU\n");
    for(int i=0;i<3;i++){
        printf("%s:\n", cat[i]);
        for(int j=0;j<3;j++){
            printf("%s - $%.2f\n", item[i][j], price[i][j]);
        }
    }

    printf("\nBudget items (< $10):\n");
    int any=0;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(price[i][j] < 10){
                printf("%s (%s) - $%.2f\n", item[i][j], cat[i], price[i][j]);
                any=1;
            }
        }
    }
    if(!any) printf("None");

    return 0;
}
