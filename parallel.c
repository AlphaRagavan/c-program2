#include <stdio.h>
int main()
{
    float r1, r2, r3, total;
    printf("Enter three resistances: ");
    scanf("%f %f %f", &r1, &r2, &r3);
    if(r1 <= 0 || r2 <= 0 || r3 <= 0)
    {
        printf("Invalid resistance");
    }
    else
    {
        total = 1 / (1/r1 + 1/r2 + 1/r3);

        printf("Total Resistance = %.2f Ohms", total);
    }
    return 0;
}