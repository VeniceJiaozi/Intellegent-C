#include<stdio.h>
void row_max(int (*p)[4],int result[3]){
    int maxn=0;
    for(int i=0;i<3;i++){
        maxn=0;
        for(int j=0;j<4;j++){
            if(maxn<*(*(p+i)+j)){
                maxn=*(*(p+i)+j);
            }
        }
        result[i]=maxn;
    }
}
int main(void){
    int a[3][4],result[3];
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            scanf("%d",*(a+i)+j);
        }
    }
    row_max(a,result);
    for(int i=0;i<3;i++){
        printf("%d ",result[i]);
    }
    return 0;
}