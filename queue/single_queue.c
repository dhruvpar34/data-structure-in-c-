#include <stdio.h>
#include <conio.h>

int f, r = -1;
int ar[10];

void enqueue();
void dequeue();
void display();

int main()
{
    int ch;

    do
    {
        printf("choice from the menu");
        printf("1.enqueue");
        printf("2.dequeue");
        printf("3.display");
        printf("4.Exit");

        printf("enter the choice :");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            insert();
            break;
        case 2:
            delete();
            break;
        case 3:
            display();
            break;
        default:
            break;
        }

    } while (ch != 4);

    return 0;
}

void enqueue()
{
    int num;

    if (r >= 9)
    {
        printf("queue is full ");
    }
    else
    {
        printf("enter the number :");
        scanf("%d", &num);

        r += 1;
        ar[r] = num;
        if (f == -1)
        {
            f = 0;
        }
    }
}

void dequeue()
{

    if (f == -1)
    {
        printf("queue is empty");
    }
    else
    {
        if (f == r)
        {
            f = -1;
            r = -1;
        }
        else
        {
            f = f + 1;
        }
    }
}

void display()
{
    if (f == -1)
    {
        printf("queue is empty");
    }
    else
    {
        for (int i = f; i <= r; i++)
        {
            printf("%d", ar[i]);
        }
    }
}
