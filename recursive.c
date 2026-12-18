#include <stdio.h>
int sum(int n)
{
    if (n == 0)
        return 0;
    else
        return n + sum(n - 1);
}
int product(int n)
{
    if (n == 0)
        return 1;
    else
        return n * product(n - 1);
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0)
    {
        printf("Enter a positive number.");
    }
    else
    {
        printf("Sum = %d\n", sum(n));
        printf("Product = %d\n", product(n));
    }
    return 0;
}
