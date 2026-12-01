#include <stdio.h>

int fact(int n);

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    result = fact(n);

    printf("Factorial of %d is %d\n", n, result);

    return 0;
}

int fact(int n)
{
    int x, y;

    if (n == 0)
        return 1;

    x = n - 1;
    y = n * fact(x);

    return y;
}
