#include <stdio.h>

int
main()
{
    int num;

    printf("Number: ");
    scanf("%d", &num);

    int end = num / 2, sum = 0;
    for (int i = 1; i <= end; ++i)
    {
        if (num % i == 0) { sum += i; }
    }

    if (sum == num) { printf("It's a perfect number.\n"); }
    else
    {
        printf("It's not a perfect number.\n");
    }

    return 0;
}
