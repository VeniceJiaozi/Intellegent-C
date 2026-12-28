#include<stdio.h>
#include<stdlib.h>
struct Stu{
    int id;
    int score;
    char name[8];
};
int main(void){
    FILE *fp;
    struct Stu a[5]={
        {101, 78, "Amy"},
        {102, 65, "Bob"},
        {103, 90, "Cindy"},
        {104, 58, "David"},
        {105, 83, "Eva"}
    };
    int size=sizeof(struct Stu);
    if((fp=fopen("stu.dat","wb"))==NULL){
        printf("cannot open stu.dat\n");
        exit(0);
    }
    fwrite(a,size,5,fp);
    fclose(fp);

    if((fp=fopen("stu.dat","rb+"))==NULL){
        printf("cannot open stu.dat\n");
        exit(0);
    }

    fseek(fp,0,SEEK_END);
    long file_size=ftell(fp);
    int num_records=file_size/size;
    printf("file size: %ld bytes, %d records\n",file_size,num_records);

    int k=4;
    long offset=(k-1)*size;
    fseek(fp,offset,SEEK_SET);
    struct Stu temp;
    fread(&temp,size,1,fp);
    printf("record %d: %d %s %d\n",k,temp.id,temp.name,temp.score);
    temp.score+=5;
    fseek(fp,offset,SEEK_SET);
    fwrite(&temp,size,1,fp);

    rewind(fp);
    printf("after update:\n");
    while(fread(&temp,size,1,fp)==1){
        printf("%d %s %d\n",temp.id,temp.name,temp.score);
    }
    fclose(fp);
    
    return 0;
}