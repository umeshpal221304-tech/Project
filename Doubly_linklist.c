#include<stdio.h>
#include<stdlib.h>
struct dlist{
    int info;
    struct dlist * pre, * next;
};
void create();
void traverse_backword();
void traverse_forward();
void insert_first();
void insert_last();
struct dlist * first = NULL, *last = NULL;
void create(){
    struct dlist *p;
    int x;
    while(1){
        p = (struct dlist*)malloc(sizeof(struct dlist));
        printf("enter info");
        scanf("%d",&p->info);
        if(first==NULL){
            first = p;
            last = p;
            p -> pre = NULL;
        }
        else{
            last -> next = p;
            p -> pre = last;
            last = p;
        }
        printf("enter 1 for new node:");
        scanf("%d",&x);
        if(x != 1){
        break;
    }
    last -> next = NULL;
}
}
void traverse_forward()
{
    struct dlist *p;
    p = first;
    while(p!= NULL){
     printf("%d->",p->info);
     p = p-> next;
    }
}
void traverse_backword()
{
    struct dlist *p;
    p = last;
    while(p!= NULL){
     printf("%d",p->info);
     p = p-> pre;
    }
}
void insert_first(){
    struct dlist * p,* q;
    p = (struct dlist *)malloc(sizeof(struct dlist));
    printf("enter info");
    scanf("%d",&p ->info);
    if(first == NULL){
        first = p;
        last = p;
        p -> next = NULL;
    }
    else{
        first -> pre =p;
        p -> next = first = p;
    }
}
void insert_last(){
    struct dlist * p, * q;
    p = (struct dlist *)malloc(sizeof(struct dlist));
    printf("enter info");
    scanf("%d",&p ->info);
    if(first == NULL){
        first = p;
        last = p;
        p -> next = NULL;
    }
    else{
        last -> next =p;
    }
    p -> next = NULL;
}

int main(){
    int a;
    printf("Enter a commend : ");
    scanf("%d",&a);
    switch(a){
        case 1:
        create();
        break;
        case 2:
        insert_first();
        break;
        case 3:
        insert_last();
        break;

    }
    traverse_forward();
    traverse_backword();
}