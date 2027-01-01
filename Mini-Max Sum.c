#include<stdio.h>
int main(){
    int arr[5];
    for(int i=0;i<5;i++){
    scanf("%d",&arr[i]);}
    long long sum=0;
    for(int i=0;i<5;i++){
        sum=sum+arr[i];
    }
    long long max=arr[0],min=arr[0];
    for(int i=0;i<5;i++){
        if(arr[i]>max){
            max=arr[i];
        }
        if(arr[i]<min){
            min=arr[i];
        }
    }
    printf("%lld %lld",sum-max,sum-min);
    return 0;
    
}
