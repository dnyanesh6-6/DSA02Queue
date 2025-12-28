#include<stdio.h>
#include<stdlib.h>
#define NEWNODE (struct node*)malloc(sizeof(struct node))
#define START NULL

struct node* front,*rare;

struct node
{
    int data;
    struct node*next;
};
void init()
{
    front=START;
    rare=START;
}
int isempty()
{
    if(rare==START)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int isfull()
{   
    if(rare==front)
    {
        return 1;
    }
    else
    {
        return 0;
    }

}
void peek()
{
    if(isempty())
    {
        printf("Queue is Empty\n");

    }
    else
    {
        printf("%d",rare->data);
    }

}
void delq()
{   
    if(isempty())
    {
        printf("Queue is Empty\n");
    }
    else
    {
        struct node*t;

        if(front->next==NULL)
        {
            t=front;
            printf("%d \n",t->data);
            front=rare=NULL;
            free(t);
        
        }
        else
        {
            t=front;
            front=front->next;
            printf("%d \n",t->data);
            free(t); 
        }
    }
}
void addq(int data)
{
    struct node *t;
    t=NEWNODE;
    if(t==NULL)
    {
        printf("Queue is full\n");
    }

    t->data=data;
    t->next=NULL;

    if(rare==NULL)
    {
        rare=t;
        front=t;
        printf("data added\n");
    }
    else
    {
        rare->next=t;
        rare=rare->next;
        printf("data added\n");
    }
}
int main()
{
        init();
        addq(11);
        addq(22);
        addq(33);
        delq();
        delq();
       // delq();
        peek();
        printf("%d ",isempty());
        return 0;

}