#include<stdio.h>
#include<limits.h>
int main(){
    int n;
    scanf("%d",&n);
    long long  ar[n];
    for(int i=0;i<n;i++){
        scanf("%lld ",&ar[i]);
    }
    long long sum=0;
    for(int i=0;i<n;i++){
        sum=sum+ar[i];
    }
    printf("%lld",sum);
    return 0;
}
