#include <stdio.h>
#include <stdlib.h>
struct Node {
int data;
struct Node *next;
};
int main()
{
int n,choice,i,pos,key,found;
struct Node *head=NULL,*newNode,*temp,*prev;
printf("Enter the number of nodes: ");
scanf("%d", &n);
for(i=0;i<n;i++) {
newNode=malloc(sizeof(struct Node));
printf("Enter number to be inserted: ");
scanf("%d", &newNode->data);
newNode->next=NULL;
if(head==NULL) head=newNode;
else {
temp=head;
while(temp->next!=NULL) temp=temp->next;
temp->next=newNode;
}
}
printf("The list is created\n");
do {
printf("\n1 Display\n2 Insert at beginning\n3 Insert at end\n");
printf("4 Insert at position\n5 Delete first\n6 Delete last\n");
printf("7 Delete at position\n8 Search\n9 Exit\nChoice: ");
scanf("%d", &choice);
switch(choice) {
case 1:
if(head==NULL) printf("List is empty\n");
for(temp=head;temp!=NULL;temp=temp->next) printf("Data =
%d\n",
temp->data);
break;
case 2:
newNode=malloc(sizeof(struct Node));
printf("Enter data: ");
scanf("%d", &newNode->data);
newNode->next=head;
head=newNode;
break;
case 3:
newNode=malloc(sizeof(struct Node));
printf("Enter data: ");
scanf("%d", &newNode->data);
newNode->next=NULL;
if(head==NULL) head=newNode;
else {
temp=head;
while(temp->next!=NULL) temp=temp->next;
temp->next=newNode;
}
break;
case 4:
printf("Enter position: ");
scanf("%d", &pos);
newNode=malloc(sizeof(struct Node));
if(pos==1) {
printf("Enter data: ");
scanf("%d", &newNode->data);
newNode->next=head;
head=newNode;
}
else {
temp=head;
for(i=1;i<pos-1 && temp!=NULL;i++) temp=temp->next;
if(temp==NULL) {
printf("Invalid position\n");
free(newNode);
}
else {
printf("Enter data: ");
scanf("%d", &newNode->data);
newNode->next=temp->next;
temp->next=newNode;
}
}
break;
case 5:
if(head==NULL) printf("List is empty\n");
else {
temp=head;
head=head->next;
free(temp);
}
break;
case 6:
if(head==NULL) printf("List is empty\n");
else if(head->next==NULL) {
free(head);
head=NULL;
}
else {
temp=head;
while(temp->next->next!=NULL) temp=temp->next;
free(temp->next);
temp->next=NULL;
}
break;
case 7:
printf("Enter position: ");
scanf("%d", &pos);
if(head==NULL) printf("List is empty\n");
else if(pos==1) {
temp=head;
head=head->next;
free(temp);
}
else {
temp=head;
for(i=1;i<pos-1 && temp!=NULL;i++) temp=temp->next;
if(temp==NULL || temp->next==NULL) printf("Invalid
position\n");
else {
prev=temp->next;
temp->next=prev->next;
free(prev);
}
}
break;
case 8:
printf("Enter element to search: ");
scanf("%d", &key);
temp=head;
2 Insert at beginning
3 Insert at end
4 Insert at position
5 Delete first
6 Delete last
7 Delete at position
8 Search
9 Exit
Choice: 6
1 Display
2 Insert at beginning
3 Insert at end
4 Insert at position
5 Delete first
6 Delete last
7 Delete at position
8 Search
9 Exit
Choice: 7
Enter position: 2
1 Display
2 Insert at beginning
3 Insert at end
4 Insert at position
5 Delete first
6 Delete last
7 Delete at position
8 Search
9 Exit
Choice: 8
Enter element to search: 20
Element 20 found at position 2
1 Display
2 Insert at beginning
3 Insert at end
4 Insert at position
5 Delete first
6 Delete last
7 Delete at position
8 Search
9 Exit
Choice: 9
Exiting...
pos=1;
found=0;
while(temp!=NULL) {
if(temp->data==key) {
printf("Element %d found at position %d\n", key, pos);
found=1;
break;
}
temp=temp->next;
pos++;
}
if(!found) printf("Element %d not found\n", key);
break;
case 9: printf("Exiting...\n");
break;
default: printf("Invalid choice\n");
}
}
while(choice!=9);
return 0;
}
