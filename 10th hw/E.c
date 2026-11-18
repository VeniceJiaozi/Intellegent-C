#include<stdio.h>
#include<string.h>
int func(char a[]){
    int cnt=0;
    int n=strlen(a);
    for(int i=0;i<n;i++){
        if(a[i]>='0'&&a[i]<='9'){
            a[i]='0';
            cnt++;
        }
    }
    return cnt;
}
int main(void){
    char a[100];
    scanf("%99s",a);
    int ans=func(a);
    printf("%d:",ans);
    int n=strlen(a);
    for(int i=0;i<n;i++){
        if(a[i]!='0')printf("%c",a[i]);
    }
    return 0;
}