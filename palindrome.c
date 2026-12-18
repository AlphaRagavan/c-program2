#include<stdio.h>
int main(){
    int n,j,i;
    printf("enter the array size: ");
    scanf("%d",&n);
    int arr[n];
    printf("enter the array elements: ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    i=0;
    j=n-1;
    while(i<j){
        if(arr[i]!=arr[j]){
            printf("not a palindrome \n ");
            return 0;
        }
        i++;
        j--;
    }
    printf("palindrome \n");
    return 0;
}