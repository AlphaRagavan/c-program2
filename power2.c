#include <stdio.h>
int main()
{
    float R1, R2, V;
    float RT, I, P1, P2;

    printf("Enter first resistance (R1): ");
    scanf("%f", &R1);

    printf("Enter second resistance (R2): ");
    scanf("%f", &R2);

    printf("Enter voltage (V): ");
    scanf("%f", &V);

    RT = R1 + R2;

    I = V / RT;

    P1 = I * I * R1;
    P2 = I * I * R2;
    printf("Total power value (P1)=%.2f w\n",P1);
    printf("Total power value (P2)=%.2f w\n",P2);

    //printf("Total Resistance = %.2f Ohms\n", RT);
    float p1=2*P1;
    float p2=2*P2;
     printf("Total power value (2*P1)=%.2f w\n",p1);
    printf("Total power value (2*P2)=%.2f w\n",p2);
    if(p1 >0.0 && p1 <1.0){
        float r1=0.5;
    printf("Power of R1 = %.1f Watts\n", r1);
    }
       if(p2 >0.0 && p2 <1.0){
        int r2=1;
    printf("Power of R2 = %d Watts\n", r2);
       }
    return 0;
}
