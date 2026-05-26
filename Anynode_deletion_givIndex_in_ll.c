#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}node;

void linkedListprint(node *head){
    node *p = head;
    while(p != NULL){
        printf("Element : %d\n",p->data);
        p = p->next;
    }
    printf("\n");
}
struct node *deletionAtGivIndex(node *head, int index){
    if(index == 0){
        node *p =head;
        head = head->next;
        free(p);
        return head;
    }
    if(index != 0){
        node *p = head;
        node *q = head->next;
        for(int i=0; i<index-1; i++){
            p = p->next;
            q =q->next;
        }
        p->next = q->next;
        free(q);
        return head;
    }
}

int main(){
    int n;
    printf("How many number of nodes: ");
    scanf("%d",&n);

    node *head =  NULL;
    node *temp = NULL;

    for(int i=0; i<n; i++){
        node *newnode = (node *)malloc(sizeof(node));
        printf("Data of %d nodes : ",i);
        scanf("%d",&newnode->data);

        newnode->next = NULL;

        if(head == NULL){
            head = newnode;
            temp = newnode;
        }
        else {
            temp->next = newnode;
            temp = newnode;
        }
    }
    int index;
    printf("Enter the index for deletion : ");
    scanf("%d",&index);

    printf("\nLinked_list here!\n");
    linkedListprint(head);

    head = deletionAtGivIndex(head,index);
    printf("\nAfter Delection Linked_lis\n");
    linkedListprint(head);

    return 0;
}