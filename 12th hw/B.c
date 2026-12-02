#include<stdio.h>
int main(void){
    int a[20];
    a[0]=2;
    a[1]=3;
    for(int i=2;i<20;i++){
        if(i%2==1)
            a[i]=a[i-2]-a[i-1];
        else
            a[i]=a[i-2]+a[i-1];
    }
    for(int i=0;i<20;i++){
        printf("%d ",a[i]);
    }
    return 0;
}