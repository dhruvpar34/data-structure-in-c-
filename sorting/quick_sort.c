#include <stdio.h>
#include <conio.h>

void quicksort(int ar[], int start, int end);
int partition(int ar[], int start, int end);
int main()
{

    int ar[] = {3, 4, 5, 6, 2, 1, 7, 8, 9};
    int i, j, temp;
    int a = sizeof(ar) / sizeof(ar[0]);

    quicksort(ar, 0, a - 1);

    return 0;
}

void quicksort(int ar[], int start, int end)
{

    if (end <= start)
    {
        return;
    }

    int pivot = partition(ar, start, end);
    quicksort(ar, start, pivot - 1);
    quicksort(ar, pivot + 1, end);
}

int partition(int ar[], int start, int end)
{

    int pivot = ar[end];
    int i = start - 1;

    for (int j = start; j <= end - 1; j++)
    {
        if (ar[j] < pivot)
        {
            i++;
            int temp = ar[i];
            ar[i] = ar[j];
            ar[j] = temp;
        }
    }
    i++;
    int temp = ar[i];
    ar[i] = ar[end];
    ar[end] = temp;

    return i;
}