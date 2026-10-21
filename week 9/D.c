#include<stdio.h>
int a[10];
int Del_findgcd(int a[],int n,int *f){
    int g=a[0]<0?-a[0]:a[0];
    for(int i=1;i<n;i++){
        if(i%2==1)continue;
        int x=g;
        int y=a[i]<0?-a[i]:a[i];
        while(y!=0){
            int t=x%y;
            x=y;
            y=t;
        }
        g=x;
    }
    *f=g;
    int cnt=0;
    return cnt;
}
int main(void){
    for(int i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    int gcd=0;
    int cnt=Del_findgcd(a,10,&gcd);
    for(int i=0;i<10;i++){
        if(i==0){
            printf("%d",a[i]);
        }
        else if(i%2==0){
            printf(" %d",a[i]);
        }
    }
    printf(", max common divisor is %d.",gcd);
    return 0;
}