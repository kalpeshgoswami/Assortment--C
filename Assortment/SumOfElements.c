#include<stdio.h>

int main()

{
    int a,b;

    printf("Enter number of row and col\n:");
    scanf("%d""%d", &a, &b);

    int arr[a][b];

    printf("Enter elements in array :\n");

    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            scanf("%d", &arr[i][j]);    
        }
    }
    int sum = 0;

    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            sum = sum + arr[i][j];
        }
    }
    printf("Sum of elements = %d\n", sum); 

   
    return 0;
}