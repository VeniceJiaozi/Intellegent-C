#include<stdio.h>
#include<string.h>
typedef struct{
    long id;
    char name[10];
    char sex[2];
}PS;
PS a[10]={{101,"tom","m"},{103,"mary","f"},{104,"mark","m"},
{105,"julia","f"},{106,"sara","f"}};
PS b[10]={{102,"mark","m"},{104,"mark","m"}};
int del(PS *p1,int m,PS *p2,int n){
    int i=0,j,k;
    while(i<m){
        int flag=0;
        for(j=0;j<n;j++){
            if(p1[i].id==p2[j].id){
                flag=1;
                break;
            }
        }
        if(flag){
            for(k=i;k<m-1;k++){
                p1[k]=p1[k+1];
            }
            m--;
        }
        else{
            i++;
        }
    }
    return m;
}
int merge(PS *p1,int m,PS *p2,int n){
    int i=m-1;
    int j=n-1;
    int k=m+n-1;
    while(i>=0&&j>=0){
        if(p1[i].id>p2[j].id){
            p2[k--]=p1[i--];
        }
        else{
            p2[k--]=p2[j--];
        }
    }
    while(i>=0){
        p2[k--]=p1[i--];
    }
    return m+n;
}
void sort(PS *p,int n){
    int i,j;
    PS temp;
    for (i=0;i<n-1;i++) {
        for (j=0;j<n-1-i;j++) {
            int swap=0;
            if (p[j].sex[0]>p[j+1].sex[0]){
                swap=1;
            }else if(p[j].sex[0]==p[j+1].sex[0]){
                if(strcmp(p[j].name,p[j+1].name)>0) {
                    swap=1;
                }
            }
            if(swap){
                temp=p[j];
                p[j]=p[j+1];
                p[j+1]=temp;
            }
        }
    }
}
void display(PS *p,int n){
    printf("ID NAME SEX\n");
    for (int i = 0; i < n; i++) {
        printf("%ld %s %s\n", p[i].id, p[i].name, p[i].sex);
    }
}
int main(void){
    int count_a = 5;
    int count_b = 2;

    printf("a:\n");
    display(a, count_a);
    
    printf("b:\n");
    display(b, count_b);

    count_a = del(a, count_a, b, count_b);
    printf("a:\n");
    display(a, count_a);

    count_b = merge(a, count_a, b, count_b);
    printf("b:\n");
    display(b, count_b);

    sort(a, count_a);
    printf("a:\n");
    display(a, count_a);

    return 0;
}