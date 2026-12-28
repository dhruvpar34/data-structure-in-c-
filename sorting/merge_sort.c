#include <stdio.h>
#include <conio.h>

void mergesort(int ar[], int a);
void merge(int leftar[], int rightar[], int ar[], int a);

main()
{

    int ar[] = {4, 5, 6, 7, 8, 3, 2, 1, 9};
    int i;
    int a = sizeof(ar) / sizeof(ar[0]);

    mergesort(ar, a);

    printf("sorted array :");
    for (i = 0; i < a; i++)
    {
        printf("%d", ar[i]);
    }

    return 0;
}

void mergesort(int ar[], int a)
{
    if (a <= 1)
    {
        return;
    }

    int mid = a / 2;
    int leftar[mid];
    int rightar[a - mid];

    int i, j = 0;

    for (i = 0; i < a; i++)
    {
        if (i < mid)
        {
            leftar[i] = ar[i];
        }
        else
        {
            rightar[j] = ar[i];
            j++;
        }
    }
    mergesort(leftar, a);
    mergesort(rightar, a - mid);
    merge(leftar, rightar, ar, a);
}

void merge(int leftar[], int rightar[], int ar[], int a)
{

    int leftsize = a / 2;
    int rightsize = a - leftsize;
    // int i, j , l , r;
    int i = 0, j = 0;
    int l = 0;
    int r = 0;

    while (l < leftsize && r < rightsize)
    {

        if (leftar[l] < rightar[r])
        {
            ar[i] = leftar[l];
            i++;
            l++;
        }
        else
        {
            ar[i] = rightar[r];
            i++;
            r++;
        }
    }

    while (l < leftsize)
    {
        ar[i] = leftar[l];
        i++;
        l++;
    }

    while (r < rightsize)
    {
        ar[i] = rightar[r];
        i++;
        r++;
    }
}