#include<stdio.h>
#include<stdlib.h>
int main()
{
    int item;int i = 0;
int arr[5]={10,20,30,40,50};
printf("enter the number to find\n");
scanf("%d", &item);
while (i<5)
{
    if (arr[i]==item)
    {
        printf("item found %d\n",i);
        exit(0);
    }
    i++;
    
}
if (i>=5)
{
    printf("item not found\n");
}

return 0;
}