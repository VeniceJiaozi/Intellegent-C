#include<stdio.h>
//const int MAXN=10005;
int a[1000005];
void sieve(int n){
    for(int i=0;i<=n;i++){
        a[i]=1;
    }
    a[0]=a[1]=0;
    for(int i=2;i*i<=n;i++){
        if(a[i]){
            for(int j=i*i;j<=n;j+=i){
                a[j]=0;
            }
        }
    }
}
int main(void){
    int n;
    scanf("%d",&n);
    if(n==0||n==1){
        printf("0\n");
        return 0;
    }
    sieve(n);
    printf("%d\n",a[n]);
    return 0;
}