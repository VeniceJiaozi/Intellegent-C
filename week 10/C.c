#include<stdio.h>
int main(void){
    int core[2][2];
    core[0][0]=1;
    core[0][1]=2;
    core[1][0]=2;
    core[1][1]=1;
    int a[4][4];
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            scanf("%d",&a[i][j]);
        }
    }
    int result[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            int ans=0;
            ans+=core[0][0]*a[i][j];
            ans+=core[0][1]*a[i][j+1];
            ans+=core[1][0]*a[i+1][j];
            ans+=core[1][1]*a[i+1][j+1];
            result[i][j]=ans;
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d ",result[i][j]);
        }
        printf("\n");
    }
    return 0;
}
