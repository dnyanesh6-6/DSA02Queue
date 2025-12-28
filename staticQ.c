#include<stdio.h>
#include<stdlib.h>

#define START -1
#define SIZE 5

int Q[SIZE];

int rare;
int front;

void init()
{
    rare=START;
    front=START;
}

int isfull()
{
    if(rare==SIZE-1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int isempty()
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

int  delq()
{
    if(!isempty())
    {
        front++;
        return Q[front];  
    }
    
}
int peek()
{
    if(isempty())
    {
        printf("Queue is Empty!!\n");
    }
    else
    {
        printf("%d",Q[rare]);
    }
}

void addq(int data)
{
    if(!isfull())
    {
        rare++;
        Q[rare]=data;
    }
    
}

int main()
{
    int data;
    init();
    printf("Queue is initialized!!\n");
    int ch;
    while(1)
    {
        printf("======Make a Choice====\n");
        printf("1 :Add Queue\n");
        printf("2 :Peek\n");
        printf("3 :Delete \n");
        printf("4 :exit\n");
        printf("choice : ");
        scanf("%d",&ch);

            switch(ch)
            {
                case 1: if(isfull())
                        {
                            printf("Queue is full\n");
                        }
                        else
                        {
                            printf("Enter data : ");
                            scanf("%d",&data);
                            addq(data);
                            printf("\n");
                        }

                        break;

                case 2: peek();
                        printf("\n");
                        break;

                case 3: if(isempty())
                        {
                            printf("Queue is empty!!\n");
                        }
                        else
                        {   
                            data = delq();
                            printf(" %d Deleted successfully\n",data);
                            printf("\n");
                        }
                        break;

                case 4: return 0;

                default : printf("Worng choice\n");

            }
    }
}