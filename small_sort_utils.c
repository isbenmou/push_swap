#include "push_swap.h"

int	find_pos(int *arr, int size)
{
	int	i;
	int	pos;
	int	min;

	i = 0;
	pos = 0;
	min = arr[0];
	while (i < size)
	{
		if (i != 0 && min > arr[i])
		{
			min = arr[i];
			pos = i;
		}
		i++;
	}
	return (pos);
}

int	find_min(int *arr, int size)
{
	int	i;
	int	min;

	i = 0;
	min = arr[0];
	while (i < size)
	{
		if (i != 0 && min > arr[i])
			min = arr[i];
		i++;
	}
	return (min);
}

void	function_link(int *arr_a, int size_a)
{
	if (size_a == 3)
		sort_3(arr_a, size_a);
	else if (size_a == 4)
		sort_4(arr_a, NULL, size_a, 0);
	else
		sort_5(arr_a, NULL, size_a, 0);
}
