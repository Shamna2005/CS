#include <stdio.h>
#include <stdlib.h>
struct node 
{
int data;
struct node *next;
};
void insert_beg(struct node**list,int x)
{
struct node *n;
n=(struct node*)malloc(sizeof(struct node));
n->data=x;
n->next=*list;
*list=n;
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
insert_beg(&list,3);
insert_beg(&list,2);
insert_beg(&list,1);
printList(list);
return 0;
}
