#include <stdio.h>
#include <conio.h>

main()
{

    int ar[] = {4, 1, 3, 2, 5, 6, 7, 8};
    int i, j, min, temp;
    int a = sizeof(ar) / sizeof(ar[0]);

    for (i = 0; i < a - 1; i++)
    {
        min = i;

        for (j = i + 1; j < a; j++)
        {
            if (ar[min] > ar[j])
            {
                min = j;
            }
        }

        if (min != i)
        {
            temp = ar[i];
            ar[i] = ar[min];
            ar[min] = temp;
        }
    }

    printf("Sorted array: ");
    for (i = 0; i < a; i++)
    {
        printf("%d ", ar[i]);
    }

    return 0;
}