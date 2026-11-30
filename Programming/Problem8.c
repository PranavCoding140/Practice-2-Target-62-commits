/*Problem Statement 8:-
Given a singly linked list, the task is to remove every kth node of the linked list. 
Assume that k is always less than or equal to the length of the Linked List.
Eg:- Input: LinkedList: 1 -> 2 -> 3 -> 4 -> 5 -> 6, k = 2
Output: 1 -> 3 -> 5 
Explanation: After removing every 2nd node of the linked list, the resultant linked list will be: 1 -> 3 -> 5 .*/
#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
struct node *head=NULL, *tail=NULL;

void inputll(int n){
    int data;
    printf("Enter the values of LL:");
    for(int i=0;i<n;i++){
    scanf("%d", &data);
    struct node *newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=NULL;
if(head==NULL){head=tail=newnode;}
else{
    tail->next=newnode;
    tail=newnode;
}}}
void altll(int k){
    struct node *ptr=head, *prev=NULL, *temp;
    int count=1;
    while(ptr!=NULL){
        temp=ptr;
        ptr=ptr->next;
        if(count%k==0){
            if(prev==NULL){head=ptr;}
            else{prev->next=ptr;
            free(ptr);}
        }
        else{prev=temp;}
        count++;
    }
}
void display(){
    struct node *ptr=head;
    if(ptr==NULL){
        printf("List is empty.");
        return;
    }
    while(ptr!=NULL){
        printf("%d", ptr->data);
        if(ptr->next!=NULL){printf("->");}
        ptr=ptr->next;
    }
    printf("/n");
}
int main(){
    int n,k;
    printf("Enter the number of nodes for LL:");
    scanf("%d", &n);
    inputll(n);
    printf("Enter every kth node you wish to be deleted:");
    scanf("%d", &k);
    if(k==0 || k>n){
        printf("Invalid k. It must be between 1 and %d\n", n);
        return 0;
    }
    printf("Original list:");
    display();
    altll(k);
    printf("List after removin every %d node", k);
    display();
    return 0;
}