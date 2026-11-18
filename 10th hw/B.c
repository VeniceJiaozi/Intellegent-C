#include<stdio.h>
int findsub(int a[],int n,int b[]){
    int cnt=0;//转换元素
    int flag=0;
    flag=a[0]<a[1]?1:0;
    for(int i=1;i<n;i++){
        if(flag){
            if(a[i]<a[i-1]){
                b[cnt]=i-1;
                cnt++;
                flag=0;
            }
        }
        else{
            if(a[i]>a[i-1]){
                b[cnt]=i-1;
                cnt++;
                flag=1;
            }
        }
    }
    return cnt;
}
int main(void){
    int a[10],b[10];
    for(int i=0;i<10;i++){
        scanf("%d",a+i);
    }
    int cnt=findsub(a,10,b);
    for(int i=0;i<10;i++){
        printf("%d ",a[i]);
    }
    printf("\n");
    for(int i=0;i<cnt;i++){
        printf("%d ",b[i]);
    }
    printf("\n%d",cnt+1);
    return 0;
}