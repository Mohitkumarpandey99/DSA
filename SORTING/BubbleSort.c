#include<stdio.h>
int main()
{
    int n,i,j,temp;
printf("enter the size of the array\n");
scanf("%d", &n);
int arr[n];
printf("enter the values in your array\n");
for ( i = 0; i < n; i++)
{
    scanf("%d", &arr[i]);
}

for ( i = n; i > 0; i--)
{
    for ( j = 0; j <i-1; j++)
    {
        if (arr[j]>arr[j+1])
        {
            temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
        }
        
    }
    
}
printf("here is the sorted array\n");
for ( i = 0; i < n; i++)
{
    printf("%d ",arr[i]);
}



return 0;
}