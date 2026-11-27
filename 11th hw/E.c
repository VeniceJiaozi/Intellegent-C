#include<stdio.h>
#include<string.h>
#include<ctype.h>
int extractWords(char a[],char tokens[][10]){
    int cnt=0;
    int i=0;
    int len=strlen(a);
    while(i<len){
        while(i<len&&!isalpha(a[i]))i++;
        if(i>=len)break;
        int j=0;
        while(i<len&&isalpha(a[i])){
            tokens[cnt][j++]=a[i++];
        }
        tokens[cnt][j]='\0';
        cnt++;
    }
    return cnt;
}
void count(char a[],char w[][10],int n,int b[]){
    char tokens[100][10];
    int numtokens=extractWords(a,tokens);
    for(int i=0;i<n;i++){
        b[i]=0;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<numtokens;j++){
            if(!strcmp(w[i],tokens[j]))b[i]++;
        }
    }
}
int main(void){
    char a[300];
    fgets(a,300,stdin);
    int len=strlen(a);
    char tokens[100][10];
    int numTokens=extractWords(a,tokens);
    char w[2][10];//前两个不同的单词
    int n=0;
    if(numTokens>0){
        strcpy(w[n++],tokens[0]);
    }
    for(int i=1;i<numTokens&&n<2;i++){
        if(strcmp(tokens[i],w[0])){
            strcpy(w[n++],tokens[i]);
        }
    }
    int b[2]={0};
    if(n>0){
        count(a,w,n,b);
    }
    for(int i=0;i<n;i++){
        printf("%s:%d ",w[i],b[i]);
    }
    return 0;
}