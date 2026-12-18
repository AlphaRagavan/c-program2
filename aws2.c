#include<stdio.h>
int main()
{
    int row,col;
    scanf("%d %d", row,&col);

    int n;
    scanf("%d,&n");

    int arr[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
}