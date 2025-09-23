#include <stdio.h>
#include <stdlib.h>
struct node
{
int data;
struct node *next;
};
void insert_pos(struct node **list,int x,int pos)
{
int c=1;
struct node *n;
struct node *p=*list;
n=(struct node*)malloc(sizeof(struct node));
n->data=x;
if(pos==1)
{
n->next=p->next;
*list=n;
return;
}
while(p->next!=NULL&&(p<pos-1))
{
p=p->next;
c++;

}
n->next=p->next;
p->next=n;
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
insert_pos(&list,3,1);
printList(list);
return 0;
}
