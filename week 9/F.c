#include<stdio.h>
void print(int x,int n){
    if(n<10||x<10){
        printf("%d",x);
    }
    else{
        printf("%c",x-10+'A');
    }
}
void func(int x,int n){
    if(x==0)return;
    if(x<n){
        print(x,n);
        return;
    }
    func(x/n,n);
    print(x%n,n);
    return;
}
int main(void){
    int x,n;
    scanf("%d%d",&x,&n);
    if(x==0){
        printf("0");
        return 0;
    }
    func(x/n,n);
    print(x%n,n);
    return 0;
}