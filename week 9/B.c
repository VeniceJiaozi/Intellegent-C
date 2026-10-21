#include<stdio.h>
int a[10];
int flag=1;
int ans[10];
int k=0;
int main(void){
    for(int i=0;i<10;i++){
        flag=1;
        scanf("%d",&a[i]);
        for(int j=0;j<i;j++){
            if(a[i]==a[j]){
                flag=0;
                break;
            }
        }
        if(flag){
            ans[k]=a[i];
            k++;
        }
    }
    for(int i=0;i<k;i++){
        printf("%d ",ans[i]);
    }
    return 0;
}