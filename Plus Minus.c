#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for (int i=0;i<n;i++){
        scanf("%d ",&arr[i]);
    }
    double positive=0,negative=0,zero=0;
    for(int i=0;i<n;i++){
        if(arr[i]>0){
            positive++;
        }
        else if(arr[i]<0){
            negative++;
        }
        else{
            zero++;
        }
    }
    printf("%lf\n",positive/n);
    printf("%lf\n",negative/n);
    printf("%lf\n",zero/n);
    return 0;
    
}
