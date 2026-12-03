#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head=NULL,*temp,*newnode;
    int n,i,pos;

    printf("Enter number of nodes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++) {
        newnode=malloc(sizeof(struct node));
        scanf("%d",&newnode->data);

        if(head==NULL) {
            head=newnode;
            newnode->next=head;
        } else {
            temp=head;
            while(temp->next!=head)
                temp=temp->next;
            temp->next=newnode;
            newnode->next=head;
        }
    }

    printf("Enter position: ");
    scanf("%d",&pos);

    newnode=malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&newnode->data);

    if(pos==1) {
        temp=head;
        while(temp->next!=head)
            temp=temp->next;
        newnode->next=head;
        temp->next=newnode;
        head=newnode;
    } else {
        temp=head;
        for(i=1;i<pos-1;i++)
            temp=temp->next;

        newnode->next=temp->next;
        temp->next=newnode;
    }

    printf("Circular Linked List: ");
    temp=head;
    do {
        printf("%d ",temp->data);
        temp=temp->next;
    } while(temp!=head);

    return 0;
}
