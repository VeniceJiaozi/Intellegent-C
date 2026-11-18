#include<stdio.h>
void quick_sort(int s[],int l,int r){
    if(l>=r)return;
    int mid=(l+r)/2;
    int x=s[mid];
    int i=l-1,j=r+1;
    while(i<j){
        do i++;while(s[i]<x);
        do j--;while(s[j]>x);
        if(i<j){
            int t=s[i];
            s[i]=s[j];
            s[j]=t;
        }
    }
    quick_sort(s,l,j);
    quick_sort(s,j+1,r);
}
int main(void){
    int a[5][5];
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            scanf("%d",&a[i][j]);
        }
    }
    int cnt=0;
    int ans[5];
    for(int i=0;i<5;i++){
        //遍历第一个集合的五个元素
        int flag[4];
        for(int j=0;j<4;j++)
            flag[j]=0;
        //memset(flag,0,sizeof(flag));
        for(int j=1;j<5;j++){
            //遍历其余四个集合
            for(int k=0;k<5;k++){
                //遍历该集合中五个元素
                if(a[j][k]==a[0][i]){
                    flag[j-1]=1;
                }
            }
        }
        if(flag[0]&&flag[1]&&flag[2]&&flag[3])
        ans[cnt++]=a[0][i];
    }
    quick_sort(ans,0,cnt-1);
    for(int i=0;i<cnt;i++)
        printf("%d ",ans[i]);
    return 0;
}