#include <stdio.h>
#define MAX 100
void insert(int a[],int x,int *n)
{
if(*n==MAX)
{
printf("array is overflow");
return;
}
else{
for(int i=*n;i>0;i--)
{
a[i]=a[i-1];
}
a[0]=x;
(*n)++;
}
}
void insertend(int arr[],int *n,int x)
{
if(*n==MAX)
{
printf("array is overflow");
return;
}
arr[*n]=x;
(*n)++;
}
void insertmid(int a[],int x,int *n,int pos)
{
if(*n==MAX)
{
printf("array is overflow");
return;
}
else{
for(int i=*n;i>pos;i--)
{
a[i]=a[i-1];
}
a[pos]=x;
(*n)++;
}
}
void deletionbeg(int arr[], int *num) {
    int i;
    if (*num == 0) {
        printf("\nArray is underflow.\n");
        return;
    }
    for (i = 0; i < *num - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*num)--;
}
void deletion(int arr[],int a,int *num)
{
int i;
if(*num==0)
{
printf("array is underflow");
return;
}
for(i=0;i<*num;i++)
{
if(a==arr[i]){
break;
}
}
for( ;i<*num-1;i++)
{
arr[i]=arr[i+1];
}
(*num)--;
}
void deletionend(int arr[],int a,int *num)
{
int i;
if(*num==0)
{
printf("array is underflow");
return;
}
(*num)--;
}
int learserch(int ar[],int x,int nu)
{
for(int i=0;i<nu;i++)
{
if(ar[i]==x)
{
return i;
}
}
return -1;
}
int main()
{
int choice,num,n,arr[MAX],i,pos,x;
printf("enter the the limit of an array");
scanf("%d",&n);
printf("enter the elements of an array");
for(i=0;i<n;i++)
{
scanf("%d",&arr[i]);
}
printf("enter the elements of an array\n");
for(i=0;i<n;i++)
{
printf("%d\t",arr[i]);
}
while(1)
{
printf("\nARRAY OPERATIONS\n");
printf("\n1.insert at the beginning\n");
printf("2.insert at in between\n");
printf("3.insert at the endinning\n");
printf("4.delete at the beginning\n");
printf("5.delete at in between\n");
printf("6.delete st the endinning\n");
printf("7.array search\n");
printf("8.exit\n");
scanf("%d",&choice);
switch(choice)
{
case 1:
printf("\ninsert the element at the beginning");
scanf("%d",&num);
insert(arr,num,&n);
printf("\nenter the elements of an array");
for(i=0;i<n;i++)
{
printf("%d\t",arr[i]);
}
printf("\n");
break;
case 2:
printf("\ninsert the element at the ending");
scanf("%d",&num);
insertend(arr,&n,num);
printf("\nenter the elements of an array");
for(i=0;i<n;i++)
{
printf("%d\t",arr[i]);
}
printf("\n");
break;
case 3:
printf("\ninsert the  element at in between");
scanf("%d",&num);
printf("insert position");
scanf("%d",&pos);
insertmid(arr,num,&n,pos);
printf("\nenter the elements of an array");
printf("\nenter the elements of an array");
for(i=0;i<n;i++)
{
printf("%d\t",arr[i]);
}
printf("\n");
break;
case 4:
deletionbeg(arr, &n);

    printf("\nArray after deletion from beginning:\n");
    for (i = 0; i < n; i++) {
        printf("%d\t", arr[i]);
    }
    break;
case 5:
printf("\nenter the deleted array element\n");
scanf("%d",&x);
deletion(arr,x,&n);
for(i=0;i<n;i++)
{
printf("%d \t",arr[i]);
} 
break;
case 6:
deletionend(arr,x,&n);
printf("\ndeleted array is\n");
for(i=0;i<n;i++)
{
printf("%d \t",arr[i]);
}
break;
case 7:
printf("enter the search element in the array");
scanf("%d",&num);
int result=learserch(arr,num,n);
if (result != -1) {
        printf("Element found at index %d\n", result);
    } else {
        printf("Element not found in the array.\n");
    }
case 8:
printf("exit");
return 0;
default :
printf("cannot have like an array");   
}
}
return 0;
}

