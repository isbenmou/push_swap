#include "push_swap.h"

void	rev_rotate(int *arr, int size)
{
	int	tmp;
	int	i;

	if (size < 2)
		return ;
	tmp = arr[size - 1];
	i = size - 1;
	while (i >= 1)
	{
		arr[i] = arr[i - 1];
		i--;
	}
	arr[0] = tmp;
}

void	rotate(int *arr, int size)
{
	int	tmp;
	int	i;

	if (size < 2)
		return ;
	tmp = arr[0];
	i = 0;
	while (i < size - 1)
	{
		arr[i] = arr[i + 1];
		i++;
	}
	arr[size - 1] = tmp;
}

void	swap(int *arr, int size)
{
	int	tmp;

	if (size < 2)
		return ;
	tmp = arr[0];
	arr[0] = arr[1];
	arr[1] = tmp;
}

int	*pa(int *arr_a, int *arr_b, int *size_a, int *size_b)
{
	int	i;
	int	j;
	int	*new_a;

	new_a = malloc(sizeof(int) * (*size_a + 1));
	if (new_a == NULL)
		return (NULL);
	new_a[0] = arr_b[0];
	i = 1;
	j = 0;
	while (j < *size_a)
	{
		new_a[i] = arr_a[j];
		i++;
		j++;
	}
	free(arr_a);
	rotate(arr_b, *size_b);
	(*size_a)++;
	(*size_b)--;
	write(1, "pa\n", 3);
	return (new_a);
}

int	*pb(int *arr_b, int *arr_a, int *size_b, int *size_a)
{
	int	i;
	int	j;
	int	*new_b;

	new_b = malloc(sizeof(int) * (*size_b + 1));
	if (new_b == NULL)
		return (NULL);
	new_b[0] = arr_a[0];
	i = 1;
	j = 0;
	while (j < *size_b)
	{
		new_b[i] = arr_b[j];
		i++;
		j++;
	}
	if (arr_b != NULL)
		free(arr_b);
	rotate(arr_a, *size_a);
	(*size_b)++;
	(*size_a)--;
	write(1, "pb\n", 3);
	return (new_b);
}
