#include <stdio.h>
#define MAX 100
void push(int st[],int x,int *top)
{
if(*top==MAX-1)
{
printf("stack overflow\n");
return;
}
(*top)++;
st[*top]=x;
}
int main()
{
int x,st[MAX],size;
printf("enter the size of the stack\n");
scanf("%d",&size);
int top=-1;
printf("enter the element of the stack\n");
for(int i=0;i<size;i++)
{
scanf("%d",&st[i]);
top++;
}
printf("stack is");
for(int i=0;i<=top;i++)
{
printf("%d\t",st[i]);
}
printf("\nenter the insert element of the stack\n");
scanf("%d",&x);
push(st,x,&top);
printf("push stack is\n");
for(int i=0;i<=top;i++)
{
printf("%d\t",st[i]);
}
return 0;
}
