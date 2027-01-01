#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for (int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d ",&arr[i][j]);
        }
    }
    int primary=0,secondary=0;
    for(int i=0;i<n;i++){
        primary=primary+arr[i][i];
        secondary=secondary+arr[i][n-1-i];
    }
    int difference=abs(primary-secondary);
    printf("%d",difference);
    return 0;
}
