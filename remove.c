#include <stdio.h>
int main()
{
    int a[10], i, j, count;
    printf("Enter numbers: ");

    for(i = 0; i < 10; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < 10; i++)
    {
        if(a[i] == -1)
            continue;

        count = 1;

        for(j = i + 1; j < 10; j++)
        {
            if(a[i] == a[j])
            {
                count++;
                a[j] = -1;
            }
        }

        printf("%d = %d times\n", a[i], count);
    }

    return 0;
}
