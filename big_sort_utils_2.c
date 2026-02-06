#include "push_swap.h"

void	sort_arr(int *new_arr, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size - 1 - i)
		{
			if (new_arr[j + 1] < new_arr[j])
			{
				temp = new_arr[j + 1];
				new_arr[j + 1] = new_arr[j];
				new_arr[j] = temp;
			}
			j++;
		}
		i++;
	}
}

int	*indixing(int *arr, int size)
{
	int	*new_arr;
	int	i;

	new_arr = malloc(sizeof(int) * size);
	if (new_arr == NULL)
		return (free(arr), NULL);
	i = 0;
	while (i < size)
	{
		new_arr[i] = arr[i];
		i++;
	}
	sort_arr(new_arr, size);
	return (new_arr);
}

int	check_range_chunk(int size)
{
	if (size <= 100)
		return (15);
	return (45);
}

int	find_max_pos(int *arr, int size)
{
	int	i;
	int	pos;
	int	big;

	i = 0;
	pos = 0;
	big = arr[i];
	while (i < size)
	{
		if (big < arr[i] && i != 0)
		{
			big = arr[i];
			pos = i;
		}
		i++;
	}
	return (pos);
}

int	check_index(int data, int size, int *tab)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (data == tab[i])
			return (i);
		i++;
	}
	return (0);
}
