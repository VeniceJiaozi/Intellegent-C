#include<stdio.h>
int isprime(int a){
    if(a<=1)return 0;
    if(a==2)return 1;
    for(int i=2;i*i<=a;i++)
        if(a%i==0)return 0;
    return 1;
}
int main(void){
    int a[4][4];
    int cnt=0;
    for(int i=0;i<4;i++)
        for(int j=0;j<4;j++)
            scanf("%d",&a[i][j]);
    for(int i=0;i<4;i++){
        for(int j=0;j<=i;j++){
            if(isprime(a[i][j])){
                int k=a[i][j]+1;
                cnt++;
                while(1){
                    if(isprime(k)){
                        a[i][j]=k;
                        break;
                    }
                    k++;
                }
            }
            else{
                a[i][j]=0;
            }
        }
    }
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    printf("count=%d",cnt);
    return 0;
}