#include<stdio.h>
#include<string.h>
char s[100],t[100],g[100];
int ind[100];//字串t出现的首位
int replace_str(char *s,char *t,char *g){
    int lens=strlen(s);
    int lent=strlen(t);
    int leng=strlen(g);
    //统计出现子串t的次数
    for(int i=0;i<lens;i++){
        if(s[i]==t[0]){
            int flag=1;
            for(int j=1;j<lent;j++){
                if(s[i+j]!=t[j]){
                    flag=0;
                    break;
                }
            }
            if(flag){
                ind[i]=1;
            }
        }
    }
    int cnt=0;
    for(int i=0;i<lens;i++){
        if(ind[i]){
            i+=lent-1;
            printf("%s",g);
            cnt++;
        }
        else{
            printf("%c",s[i]);
        }
    }
    return cnt;
}
int main(void){
    scanf("%s%s%s",s,t,g);
    int cnt=replace_str(s,t,g);
    printf("\ncount=%d",cnt);
    return 0;
}