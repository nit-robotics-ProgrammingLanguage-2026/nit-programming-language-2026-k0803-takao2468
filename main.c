
#include <stdio.h>

/* プロトタイプ宣言 */
void swap(int *a, int *b);

int main(void)
{
    int a, b;

    /* 2つの整数を入力 */
    while (scanf("%d %d", &a, &b) == 2) {
        printf("交換前: a = %d, b = %d\n", a, b);

        swap(&a, &b);

        printf("交換後: a = %d, b = %d\n", a, b);
        printf("\n");
    }

    return 0;
}

/* ポインタ参照渡しによる交換 */
void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}
