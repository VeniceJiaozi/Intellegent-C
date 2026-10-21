#include<stdio.h>
int is_prime(int n){
    if(n<=1){
        return 0;
    }
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            return 0;
        }
    }
    return 1;
}
int main(void){
    int a[10];
    int l=0,r=9;
    for(int i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    while(l<=r){
        if(is_prime(a[l])&&is_prime(a[r])){
            int temp=a[l];
            a[l]=a[r];
            a[r]=temp;
            l++;
            r--;
            continue;
        }
        if(is_prime(a[l])){
            r--;
            continue;
        }
        if(is_prime(a[r])){
            l++;
            continue;
        }
        l++;r--;
    }
    for(int i=0;i<10;i++){
        printf("%d ",a[i]);
    }
    return 0;
}