#include<stdio.h>
#include<string.h>
#include<math.h>
int main(void){
    char s[100];
    scanf("%s",s);
    int n=strlen(s);
    int cnt=0,maxn=0;
    for(int i=0;i<n;i++){
        if((s[i]>='a'&&s[i]<='z')||(s[i]>='A'&&s[i]<='Z')){
            cnt++;
            maxn=cnt>maxn?cnt:maxn;
        }
        else{
            cnt=0;
        }
    }
    int i=0;
    for(i=0;i<n;i++){
        if((s[i]>='a'&&s[i]<='z')||(s[i]>='A'&&s[i]<='Z')){
            int j=0;
            while(1){
                if((s[i+j]>='a'&&s[i+j]<='z')||(s[i+j]>='A'&&s[i+j]<='Z')){
                    j++;
                }
                else{
                    break;
                }
            }
            if(j==maxn)break;
        }
    }
    for(int j=i;j<i+maxn;j++){
        printf("%c",s[j]);
    }
    return 0;
}