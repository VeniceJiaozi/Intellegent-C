#include<stdio.h>
void line_sort(int a[][4],int b[],int n){
    for(int i=0;i<5;i++){
        int sum=0;
        for(int j=0;j<4;j++){
            sum+=a[i][j];
        }
        b[i]=sum;
    }
}
void swap_row(int a[][4],int r1,int r2){
    for(int i=0;i<4;i++){
        int t=a[r1][i];
        a[r1][i]=a[r2][i];
        a[r2][i]=t;
    }
}
void quick_sort(int a[][4],int b[],int l,int r){
    if(l>=r)return;
    int mid=(l+r)/2;
    int x=b[mid];
    int i=l-1,j=r+1;
    while(i<j){
        do i++;while(b[i]<x);
        do j--;while(b[j]>x);
        if(i<j){
            int t=b[i];
            b[i]=b[j];
            b[j]=t;
            swap_row(a,i,j);
        }
    }
    quick_sort(a,b,l,j);
    quick_sort(a,b,i+1,r);
}
int main(void){
    int aa[5][4];
    int bb[5];
    int n=5;
    int cc[5];//储存下标
    for(int i=0;i<5;i++){
        for(int j=0;j<4;j++){
            scanf("%d",&aa[i][j]);
        }
    }
    
    line_sort(aa,bb,5);
    quick_sort(aa,bb,0,4);
    for(int i=0;i<5;i++){
        for(int j=0;j<4;j++){
            printf("%d ",aa[i][j]);
        }
        printf("\n");
    }
    printf("sum\n");
    for(int i=0;i<5;i++){
        printf("%d ",bb[i]);
    }
    return 0;
}