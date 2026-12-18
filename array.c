#include <stdio.h>
int main(void) {
    int n;
    int arr[100];
    int even[100];
    int odd[100];
    printf("enter the size n:\n");
    scanf("%d", &n);
    if (n < 0 || n > 100) {
        printf("invalid input");
        return 0;
    }
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int even1 = 0;
    int odd1 = 0;
    printf("original array is: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
        if (arr[i] % 2 == 0) {
            even[even1++] = arr[i];
        } else {
            odd[odd1++] = arr[i];
        }
    }
    printf("\neven array is: ");
    for (int i = 0; i < even1; i++) {
        printf("%d ", even[i]);
    }
    printf("\nodd array is: ");
    for (int i = 0; i < odd1; i++) {
        printf("%d ", odd[i]);
    }
    return 0;
}