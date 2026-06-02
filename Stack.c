#include<stdio.h>
#include<stdio.h>
int stack[10];
int top = -1;
void push(int);
int pop();
int main(){
    int x,i;
    while(1){
        printf("enter 1to push, 2 to pop, 3 to exist");
        scanf("%d",&i);
        switch(i)
        {
            case 1: 
            printf("enter x");
            scanf("%d",&x);
            push(x);
            break;
            case 2:
            pop();
             printf("enter x");
            scanf("%d",&x);
            break;
            default: exite(0);
        }
        
    }
}