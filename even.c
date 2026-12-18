#include <stdio.h>
int countDigits(int n){
    if (n == 0)
        return 0;
    return 1 + countDigits(n / 10);
}
int main(){
    int n, count;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0)
        n = -n;
    count = (n == 0) ? 1 : countDigits(n);
    printf("Number of digits = %d\n", count);
    if (allEven(n))
        printf("even");
    else
        printf("Not even");
    return 0;
}