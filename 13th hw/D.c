#include<stdio.h>
#include<stdlib.h>
typedef struct Student{
    int id,score;
    struct Student *next;
}Student;
int main(void){
    int id,score;
    Student *head=NULL;
    while(scanf("%d %d",&id,&score)==2&&id!=0){
        Student *cur=head;
        Student *found=NULL;
        while(cur!=NULL){
            if(cur->id==id){
                found=cur;
                break;
            }
            cur=cur->next;
        }
    
    if(found!=NULL){
        if(score>found->score){
            found->score=score;
        }
    }else{
            Student *newStudent=(Student *)malloc(sizeof(Student));
            newStudent->id=id;
            newStudent->score=score;
            newStudent->next=NULL;
            if(head==NULL||id<head->id){
                newStudent->next=head;
                head=newStudent;
            }else{
                Student *prev=head;
                while(prev->next!=NULL&&prev->next->id<id){
                    prev=prev->next;
                }
                newStudent->next=prev->next;
                prev->next=newStudent;
            }
        }
    }
    Student *p=head;
    while(p!=NULL){
        printf("%d %d\n",p->id,p->score);
        p=p->next;
    }
    p=head;
    while(p!=NULL){
        Student *temp=p;
        p=p->next;
        free(temp);
    }
    return 0;
}