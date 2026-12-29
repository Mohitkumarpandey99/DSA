#include<stdio.h>
int main()
{
int i,j,temp,n;
printf("enter the size of the array\n");
scanf("%d", &n);

int arr[n];
printf("enter %d elements in the array\n",n);
for ( i = 0; i < n; i++)
{
    scanf("%d", &arr[i]);
}


for ( i = 1; i < n; i++)
{
    for ( j = i; j>0; j--)
    {
        if (arr[j-1]>arr[j])
        {
           temp=arr[j-1];
           arr[j-1]=arr[j];
           arr[j]=temp;
        }
        /* code */
    }
    
}
  printf("sorted array\n");
for ( i = 0; i < n; i++)
{
  
    printf("%d ",arr[i]);
}

return 0;
}