#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct node{
    char name[50];
    int age;
    int prio;
    struct node *next;
};
struct node *head=NULL;
void insert(char name[],int age,int prio){
    struct node *n=(struct node*)malloc(sizeof(struct node));
    strcpy(n->name,name);
    n->age=age;
    n->prio=prio;
    n->next=NULL;
    if(head==NULL||head->prio<prio){
        n->next=head;
        head=n;
        return;
    }
    
    struct node *temp=head;
    while(temp->next!=NULL&&temp->next->prio>=prio){
        temp=temp->next;
    }
    n->next=temp->next;
    temp->next=n;
}
void display(){
    struct node *temp=head;
    if(head==NULL){
        printf("No patients in the queue\n");
        return;
    }
    printf("Patient Queue:\n");
    while(temp!=NULL){
        printf("name:%s,age:%d,priority:%d\n",temp->name,temp->age,temp->prio);
        temp=temp->next;
    }
}
void come(){
    if(head==NULL){
        printf("No patients to delete\n");
        return;
    }
    struct node *temp=head;
    printf("Patient %s with priority %d is being attended to.\n",head->name,head->prio);
    head=temp->next;
    free(temp);

}
int main(){
    int ch,age,prio;
    char name[50];
    while(1){
        printf("1.insert patient\n2.display patients\n3.attend patient\n4.exit\n");
        printf("Enter your choice:");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                printf("Enter name, age and priority of patient:");
                scanf("%s %d %d",name,&age,&prio);
                insert(name,age,prio);
                break;
            case 2:
                display();
                break;      
            case 3:
                come(); 
                break;
            case 4: printf("Exiting...\n");
                    exit(0);
            default: printf("Invalid choice\n");

            }
    }

}