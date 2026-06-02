#include<stdio.h>
#include<stdlib.h>
struct node{
    int info;
    struct node* next;
};
void create();
void traverse();
struct node * first = NULL,* last = NULL;
int main (){
    create();
    traverse();
    return 0;
}


void create()
{
    struct node *p,*q;
    int n;
    while(1){
        p = (struct node*)malloc(sizeof (struct node));
        printf("enter info :");
        scanf("%d",&p-> info);
        p ->next=NULL;
        if(first == NULL){
            first = p;
            last = p;
        }
        else{
            last -> next = p;
            last=p;
        }
        printf("press for new node");
        scanf("%d",&n);
        if(n!=1){
            break;
        }
        //last -> next = NULL;
    }
}
void traverse()
{
    struct node* p;
    p = first;
    while(p!=NULL) 
    {
    printf("%d->",p ->info);
    p = p->next;
    }
    printf("NULL");
}
void insertfirst(){
            struct node * p;
            p = (struct node*)malloc(sizeof(struct node));
            printf("enter info");
            scanf("%d",&p -> info);
            if(first==NULL){
                first =p;
                last =p;
                p -> next=NULL;
            }
             else {
                p ->next = first;
                first = p;
             }    
            
        } 
        void insertlast(){
            struct node *p;
            p = (struct node*)malloc(sizeof(struct node));
            printf("enter info");
            scanf("%d",&p -> info);
            if(first==NULL){
                
            }
        }