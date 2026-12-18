#include <stdio.h>
int main()
{
    float v, i, r;
    printf("Enter voltage: ");
    scanf("%f", &v);
    printf("Enter current: ");
    scanf("%f", &i);
    if(i == 0)
        printf("Resistance is undefined");
    else
    {
        r = v / i;
        printf("Resistance = %.2f Ohms", r);
    }
    return 0;
}
