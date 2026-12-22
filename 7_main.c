#include "7_head.h"

int main(void)
{
	int len = 0, new_len;
	double *arr;

	if (read_arr(&arr, &len) != 0)
	{
		return -1;
	}
	
	new_len = func(arr, len);
	printf("New length: %d\n", new_len);
	free(arr);
	return 0;			
}