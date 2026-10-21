#include<stdio.h>
int main(void){
    int a[10];
    int ans=10;
    for(int i=0;i<10;i++){
        scanf("%d",&a[i]);
        for(int j=0;j<i;j++){
            if(a[i]==a[j]){
                ans--;
                break;
            }
        }
    }
    printf("%d",ans);
    return 0;
}