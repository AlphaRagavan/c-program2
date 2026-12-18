#include <stdio.h>
int main()
{
    int n, j, t, digit, f, s, i;
    printf("Enter the Number: ");
    scanf("%d", &j);
    printf("Strong numbers:\n");
    for(n = 1; n <= j; n++)
    {
        t = n;
        s = 0;
        while(t > 0)
        {
            digit = t % 10;
            f = 1;
            for(i = 1; i <= digit; i++)
                f *= i;
            s += f;
            t /= 10;
        }
        if(s == n)
            printf("%d ", n);
    }
    return 0;
}