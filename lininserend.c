#include <stdio.h>
#include <stdlib.h>
struct node 
{
int data;
struct node *next;
};
void insert_end(struct node**list,int x)
{
struct node  *n=(struct node*)malloc(sizeof(struct node));
n->data=x;
n->next=NULL;
if(*list==NULL)
{
*list=n;
return;
}
struct node *p=*list;
while(p->next!=NULL)
{
p=p->next;
p->next=n;
}
}
void printList(struct node *list) {
    while (list) {
        printf("%d -> ", list->data);
        list = list->next;
    }
    printf("NULL\n");
}
int main()
{
struct node *list=NULL;
insert_end(&list,3);
insert_end(&list,6);
insert_end(&list,5);
printList(list);
return 0;
}
