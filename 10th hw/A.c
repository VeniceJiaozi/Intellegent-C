#include<stdio.h>
int com(int *a,int *b,int *c){
    int ia=0,ib=0,ic=0;
    int cnt=0;
    while(ia<10||ib<10){
        if(ia>=10){
            *(c+ic)=*(b+ib);
            ib++;
            ic++;
            continue;
        }
        if(ib>=10){
            *(c+ic)=*(a+ia);
            ia++;
            ic++;
            continue;
        }
        if(*(a+ia)<*(b+ib)){
            *(c+ic)=*(a+ia);
            ia++;
            ic++;
            continue;
        }
        if(*(a+ia)>*(b+ib)){
            *(c+ic)=*(b+ib);
            ib++;
            ic++;
            continue;
        } 
        else{
            //*(c+ic)=*(a+ia);
            cnt++;
            ia++;
            ib++;
            //ic++;
            continue;
        }
    }
    return cnt;
}
int main(void){
    int a[15],b[15],c[25];
    for(int i=0;i<10;i++){
        scanf("%d",a+i);
    }
    for(int i=0;i<10;i++){
        scanf("%d",b+i);
    }
    int cnt=com(a,b,c);
    for(int i=0;i<20-cnt*2;i++){
        printf("%d ",c[i]);
    }
    printf("\ncount=%d",cnt);
    return 0;
}