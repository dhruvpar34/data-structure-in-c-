#include <stdio.h>
#include <conio.h>

main()
{
    int i, num;
    int ar[8] = {1, 2, 3, 4, 5, 6, 7, 8};

    printf("enter the number you want to find in the array = ");
    scanf("%d", &num);

    for (i = 0; i < 8; i++)
    {
        if (ar[i] == num)
        {
            printf("The number was find at the index %d", i);
        }
    }

    getch();
}