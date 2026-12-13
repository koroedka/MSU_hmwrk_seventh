#include "7_head.h"

int main(void)
{
	int len = 0, capacity = 2, new_len;
	double current, *arr;
	FILE *f;
	f = fopen("7_data.txt", "r");
	if (f == NULL) 
	{
		printf ("File error\n");
		return -1;
	}
	arr = (double *)malloc(capacity * sizeof(double));
	while (fscanf(f, "%lf", &current) == 1)
	{
		++len;
		if (len > capacity) 
		{
			capacity *= 2;
			arr = (double *)realloc(arr, capacity * sizeof(double));			
		}
		arr[len - 1] = current;
	}
	fclose(f);
	
	if (len < 2)
	{
		printf("The array must contain more than 2 elements\n");
		return 0;
	}
	new_len = func(arr, len);
	printf("New length: %d\n", new_len);
	free(arr);
	return 0;			
}