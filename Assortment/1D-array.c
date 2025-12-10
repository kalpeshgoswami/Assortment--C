#include <stdio.h>

int main()
{

    int arr[5] ;

    for (int i = 0; i < 5; i++)
    {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    printf("Negavive elements %d:\n");  

    for (int i = 0; i < 5; i++)
    {
        if (arr[i] < 0)
        {
            printf("%d\n", arr[i]);
        }
    }

    return 0;
}