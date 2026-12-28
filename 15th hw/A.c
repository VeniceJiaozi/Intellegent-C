#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
int main(void){
    FILE *fp_src,*fp_dst;
    fp_src=fopen("src.txt","w");
    char str[]="Hello, C file 2026!\nputc and getc.\nEnd of test 3.\n";
    int ch;
    int letters=0,digits=0,lines=0;
    if(fp_src==NULL){
        exit(0);
    }
    for(int i=0;str[i]!='\0';i++){
        fputc(str[i],fp_src);
    }
    fclose(fp_src);

    fp_src=fopen("src.txt","r");
    if(fp_src==NULL){
        exit(0);
    }
    fp_dst=fopen("dst.txt","w");
    if(fp_dst==NULL){
        fclose(fp_src);
        exit(0);
    }

    while((ch=getc(fp_src))!=EOF){
        char out_char=(char)ch;
        if(ch>='a'&&ch<='z'){
            out_char=ch-'a'+'A';
        }
        putc(out_char,fp_dst);

        if(isalpha(ch)){
            letters++;
        }
        if(isdigit(ch)){
            digits++;
        }
        if(ch=='\n'){
            lines++;
        }
    }
    fclose(fp_dst);
    fclose(fp_src);

    fp_dst=fopen("dst.txt","r");
    if(fp_dst==NULL){
        exit(0);
    }
    while(!feof(fp_dst)){
        ch=fgetc(fp_dst);
        if(ch!=EOF){
            putchar(ch);
        }
    }
    fclose(fp_dst);
    printf("letters=%d digits=%d lines=%d",letters,digits,lines);
    return 0;
}