#include <stdio.h>

#define MAX_ELEMENTS 100

/* 2つの整数をポインタ経由で入れ替える */
static void swap_values(int *first, int *second)
{
    int temp = *first;
    *first = *second;
    *second = temp;
}

/* 配列の要素を昇順に並べ替える（選択ソート） */
static void selection_sort_ascending(int *values, int element_count)
{
    for (int current_pos = 0; current_pos < element_count - 1; current_pos++)
    {
        int min_index = current_pos;

        for (int scan_index = current_pos + 1; scan_index < element_count; scan_index++)
        {
            if (values[scan_index] < values[min_index])
            {
                min_index = scan_index;
            }
        }

        if (min_index != current_pos)
        {
            swap_values(&values[current_pos], &values[min_index]);
        }
    }
}

int main(void)
{
    int element_count = 0;
    if (scanf("%d", &element_count) != 1)
    {
        return 1;
    }
    if (element_count < 0 || element_count > MAX_ELEMENTS)
    {
        return 1;
    }

    int values[MAX_ELEMENTS];
    for (int index = 0; index < element_count; index++)
    {
        if (scanf("%d", &values[index]) != 1)
        {
            return 1;
        }
    }

    selection_sort_ascending(values, element_count);

    for (int index = 0; index < element_count; index++)
    {
        printf("%d", values[index]);
        if (index < element_count - 1)
        {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}