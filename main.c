#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    unsigned int n, i;
    float *arr;
    double sum = 0.0;

    printf("Enter array size: ");
    if (scanf("%u", &n) != 1 || n == 0)
    {
        printf("Invalid size!\n");
        return 1;
    }

    arr = (float *)malloc(n * sizeof(float));
    if (arr == NULL)
    {
        printf("Memory allocation error!\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("arr[%u] = ", i);
        scanf("%f", &arr[i]);
    }

    // Прохід лише по непарних індексах: 1, 3, 5...
    for (i = 1; i < n; i += 2)
    {
        sum += arr[i];
    }

    printf("Sum of elements with odd indices = %.3lf\n", sum);

    free(arr);
    return 0;
}

    printf("y = %lf\n", y);

    return 0;
}
