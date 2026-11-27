#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int FindNoVowel(char str[][100],int num,char res[][100]){
    int ans=0;
    for(int i=0;i<num;i++){
        int len=strlen(str[i]);
        int flag=1;
        for(int j=0;j<len;j++){
            if(str[i][j]=='a'||str[i][j]=='e'||str[i][j]=='i'||str[i][j]=='o'||
            str[i][j]=='u')flag=0;
        }
        if(flag){
            strcpy(res[ans],str[i]);
            ans++;
        }
    }
    return ans;
}
int cmp(const void *a,const void *b){
    return strcmp((const char *)a,(const char *)b);
}
void sort(char res[][100],int n){

}
int main(void){
    char words[10][100];
    for(int i=0;i<10;i++){
        scanf("%s",words[i]);
    }
    char rest[10][100];
    int ans=FindNoVowel(words,10,rest);
    qsort(rest,ans,sizeof(rest[0]),cmp);
    for(int i=0;i<ans;i++){
        printf("%s ",rest[i]);
    }
    return 0;
}