#include "7_head.h"

int read_arr(double **arr, int *len)
{
	int length = 0, capacity = 2;
	double *array, current;
	FILE *f;

	f = fopen("7_data.txt", "r");
	if (f == NULL) 
	{
		printf ("File error\n");
		return -1;
	}

	array = (double *)malloc(capacity * sizeof(double));

	while (fscanf(f, "%lf", &current) == 1)
	{
		++length;
		if (length > capacity) 
		{
			capacity *= 2;
			array = (double *)realloc(array, capacity * sizeof(double));			
		}
		array[length - 1] = current;
	}

	if (length < 2)
	{
		return -1;
	}

	*arr = array;
	*len = length;
	
	fclose(f);
	return 0;
}