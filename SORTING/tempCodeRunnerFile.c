#include<stdio.h>


void quicksort(int a[],int low,int high){

if (low<high)
{
    int pivot = a[high];
     int i = low-1;
      int temp;

      for (int j = low; j < high; j++)
      {
        if (a[j]<pivot)
        {
            ++i;
            temp=a[i];
            a[i]=a[j];
            a[j]=temp;
        }
        
      }
      temp=a[i+1];
      a[i+1]=a[high];
      a[high]=temp;
      quicksort(a,low,i);
      quicksort(a,i+2,high);

}
}




int main()
{
int i,j,pivot,temp,low,high,n;
printf("enter the size of the array: ");
scanf("%d", &n);

int arr[n];
printf("enter the elements in the array\n");
for ( i = 0; i < n; i++)
{
scanf("%d", &arr[i]);
}

quicksort(arr,0,n-1);

printf("sorted array: ");
for (int  i = 0; i < n; i++)
{
    printf("%d ",&arr[i]);
}


return 0;
}