#include <stdio.h>
#include <conio.h>

int main()
{
    int ar[] = {4, 3, 2, 8, 9, 7, 1, 5, 6};
    int i, j, temp;
    int a = sizeof(ar) / sizeof(ar[0]);

    for (i = 0; i < a - 1; i++)
    {

        for (j = 0; j < a - 1 - i; j++)
        {
            if (ar[j + 1] < ar[j])
            {
                temp = ar[j];
                ar[j] = ar[j + 1];
                ar[j + 1] = temp;
            }
        }
    }

    printf("sorted array : ");
    for (i = 0; i < a; i++)
    {
        printf("%d ", ar[i]);
    }

    return 0;
}