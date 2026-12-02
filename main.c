#include <stdio.h>

void swap(int *a, int *b);

int main(void)
{
    int a;
    int b;

    scanf("%d %d", &a, &b);

    swap(&a, &b);

    printf("%d %d", a, b);

    return 0;
}

void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}
