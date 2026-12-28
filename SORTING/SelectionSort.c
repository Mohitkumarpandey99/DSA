#include<stdio.h>
int main()
{
int i,j,n,m,loc,temp;
printf("enter the size of the array\n");
scanf("%d", &n);
int arr[n];
for ( i = 0; i < n; i++)
{
    printf("enter %d elements in your array\n",n);
   scanf("%d", &arr[i]);

}

for ( i = 0; i < n-1; i++)
{
    m =arr[i];
    loc = i;
    
    for ( j = i+1; j< n; j++)
    {
        if (m>arr[j])
        {
            m=arr[j];
            loc = j;
        }
    }
     if (arr[loc]<arr[i])
        {
           temp=arr[loc];
           arr[loc]=arr[i];
           arr[i]=temp;
        }
        
    
}
printf("here is the sorted array\n");
for ( i = 0; i < n; i++)
{
   printf("[%d]",arr[i]);
}



return 0;
}