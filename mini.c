#include <stdio.h>
int main()
{
    int adc[10], min, i;
    printf("enter samples: \n");
    for(i = 0; i < 10; i++)
    {
        printf("Sample %d: ", i + 1);
        scanf("%d", &adc[i]);
    }
    min = adc[0];
    for(i = 1; i < 10; i++)
    {
        if(adc[i] < min)
        {
            min = adc[i];
        }
    }
    printf("\nMinimum ADC value = %d\n", min);
    return 0;
}