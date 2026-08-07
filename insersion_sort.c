#include<stdio.h>
void main()
{
	int arr[10],i,j,temp;
	
	printf("Enter any 10 numbers:");
	for(i=0;i<10;i++)
	{
		scanf("%d",&arr[i]);
	}
	
	printf("\nArray before sorting:");
	for(i=0;i<10;i++)
    {
    	printf("%d ,",arr[i]);
	}	
	
	for(i=1;i<10;i++)
	{
		for(j=0;j<i;j++)
		{
			if(arr[i]<arr[j])
			{
				temp=arr[i];
				arr[i]=arr[j];
				arr[j]=temp;
		    }
		}
	}
	
	printf("\nAfter sorted array is:");
	for(i=0;i<10;i++)
    {
    	printf("%d ,",arr[i]);
	}
	
}