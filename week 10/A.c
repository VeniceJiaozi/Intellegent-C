#include<stdio.h>
int main(void){
    int a[2][3],b[3][4],i,j;
    a[0][0]=1;
    a[0][1]=2;
    a[0][2]=3;
    a[1][0]=4;
    a[1][1]=5;
    a[1][2]=6;
    for(i=0;i<3;i++){
        for(j=0;j<4;j++){
            scanf("%d",&b[i][j]);
        }
    }
    i=0;j=0;
    int x=1,y=2;
    for(i=0;i<2;i++){
        for(j=0;j<4;j++){
            int ans=0;
            for(int k=0;k<3;k++){
                ans+=a[i][k]*b[k][j];
            }
            if(i==0){
                ans+=x;
            }
            else{
                ans+=y;
            }
            printf("%d ",ans);
        }
        printf("\n");
    }
    return
}