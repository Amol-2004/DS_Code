#include<stdio.h>
void Bubble_Sort(int arr[],int size){
    int i,temp,j;
    for(i=0;i<size-1;i++)
    {
        printf("Pass %d \n",i+1);
        for(j=0;j<size-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                for(int k=0;k<size;k++)
                {
                    printf("%d ",arr[k]);
                }
                printf("\n");
            }
        }
         printf("\n"); 
    }
}
int main()
{
    int size;
    printf("Enter size");
    scanf("%d",&size);
    int arr[size];
    printf("Enter Array element");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    Bubble_Sort(arr,size);
}