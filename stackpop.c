#include <stdio.h>
#define MAX 100
int pop(int st[],int *top)
{
int x;
if(*top==-1)
{
printf("stack underflow\n");
}
x=st[*top];
(*top)--;
return x;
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
pop(st,&top);
printf("push stack is\n");
for(int i=0;i<=top;i++)
{
printf("%d\t",st[i]);
}
return 0;
}
