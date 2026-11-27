#include<stdio.h>
#include<string.h>
int fre[26];
char ch[100];
int main(void){
    scanf("%s",ch);
    int n=strlen(ch);
    for(int i=0;i<n;i++){
        fre[ch[i]-'a']++;
    }
    for(int i=0;i<26;i++){
        if(fre[i]){
            printf("%c:%d ",'a'+i,fre[i]);
        }
    }
    return 0;
}