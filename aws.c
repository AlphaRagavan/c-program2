#include<stdio.h>
int twosum(int a[],int n){
    int t;
    scanf("%d",&t);
    int f=1;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            if(a[i]+a[j]==t){
                printf("%d %d\n",a[i],a[j]);
                f=0;
            }
        }
    }
    if(f){
        printf("No pairs\n");
    }
}
int main(){
    int n;
    scanf("%d,&n");
    int a[n];
    for(int i=0;i<n;i++){
        scanf(" %d",&a[i]);
      }
      twosum(a,n);
      return 0;
}