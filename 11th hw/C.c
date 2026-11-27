#include<stdio.h>
#include<string.h>
char s[100];
int n;
void fun(char xx[]){
    for(int i=0;i<n;i++){
        if(xx[i]>='0'&&xx[i]<='9'){
            printf("$%c",xx[i]);
        }
        else{
            printf("%c",xx[i]);
        }
    }
}
int main(void){
    scanf("%s",s);
    n=strlen(s);
    fun(s);
    return 0;
}