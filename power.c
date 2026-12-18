#include <stdio.h>
int main()
{
    float r1, r2, v, rt, power;

    printf("Enter first resistance: ");
    scanf("%f", &r1);

    printf("Enter second resistance: ");
    scanf("%f", &r2);

    printf("Enter voltage: ");
    scanf("%f", &v);

    if(r1 <= 0 || r2 <= 0)
    {
        printf("Invalid resistance");
    }
    else
    {
        rt = r1 + r2;
        power = (v * v) / rt;

       // printf("Total Resistance = %.2f Ohms\n", rt);
        //printf("Power Rating = %.2f Watts", power);
    }
    float m=power*2;
    float rate=0;
    if(m >= 0.0 && m <= 1.00){
        rate=1;
        printf("the total power rate is:%fW",rate);
    }
    return 0;
    float m1=(v*v)/r1;
    float m2=(v*v)/r2;
    float z=m1*2;
    float z1=m2*2;
    float rate1=0;
    float rate2=0;

      if(z >= 0.0 && z <= 1.00){
        rate1=1;
        printf("the total power rate is:%fW",rate1);
    }
      if(z1 >= 0.0 && z1 <= 1.00){
        rate1=1;
        printf("the total power rate is:%fW",rate2);
    }
}