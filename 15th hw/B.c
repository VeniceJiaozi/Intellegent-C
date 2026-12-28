#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(void){
    const char *first[3]={"Monday: buy milk", "Tuesday: read chapter 12", 
        "Wednesday: lab report"};
    const char *more[2] = {"Thursday: gym", "Friday: call home"};
    FILE *fp;
    fp=fopen("note.txt","w");
    if(fp==NULL){
        printf("cannot open note.txt\n");
        exit(0);
    }
    for(int i=0;i<3;i++){
        fputs(first[i],fp);
        fputc('\n',fp);
    }
    fclose(fp);

    fp=fopen("note.txt","a");
    if(fp==NULL){
        printf("cannot open note.txt\n");
        exit(0);
    }
    for(int i=0;i<2;i++){
        fputs(more[i],fp);
        fputc('\n',fp);
    }
    fclose(fp);

    fp=fopen("note.txt","r");
    if(fp==NULL){
        printf("cannot open note.txt\n");
        exit(0);
    }
    int line_num=1;
    char buffer[100];
    while(fgets(buffer,sizeof(buffer),fp)!=NULL){
        size_t len=strlen(buffer);
        if(buffer[len-1]=='\n'){
            buffer[len-1]='\0';
            len--;
        }
        printf("%d: %s (%zu)\n",line_num,buffer,len);
        line_num++;
    }

    fputs("x",fp);
    printf("ferror: %d\n",ferror(fp)!=0);
    clearerr(fp);
    printf("after flearerr: %d\n",ferror(fp)!=0);
    fclose(fp);
    return 0;
}