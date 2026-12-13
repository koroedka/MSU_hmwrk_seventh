#include "7_head.h" 

int func(double *arr, int len)
{	
	int i, j = 2;
	double first, second;
	first = arr[0];
	second = arr[1];
	
	for (i = 2; i < len; i++)
	{
		if (arr[i] >= first && arr[i] <= second)
		{
			arr[j] = arr[i];
			j++;	
		}
	} 
	return j;
}