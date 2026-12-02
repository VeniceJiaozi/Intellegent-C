#include<stdio.h>
#include<math.h>
int prime[]={2,3,5,7,11,13,17,19,23,29,31,37,41,43,47};
void guest(int n){
    for(int i=0;i<15;i++){
        for(int j=i;j<15;j++){
            if(prime[i]+prime[j]==n){
                printf("%d=%d+%d ",n,prime[i],prime[j]);
            }
        }
    }
    printf("\n");
}
int main(void){
    for(int i=6;i<=50;i+=2){
        guest(i);
    }
    return 0;
}