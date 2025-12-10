#include <stdio.h>

int main()
{

    int num;

    printf("Enter array's rows and columns: ");
    scanf("%d", &num);

    int row[num][num], col[num][num];

    printf("Enter elements in array:\n");
    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j < num; j++)
        {
            scanf("%d", &row[i][j]);
        }
    }

    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j < num; j++)
        {
            col[j][i] = row[i][j];
        }
    }

    printf("Transpose of the array:\n");
    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j < num; j++)
        {
            printf("%d ", col[i][j]);
        }
        printf("\n");
    }

    return 0;
}
