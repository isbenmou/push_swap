#include "push_swap.h"

static void	part_2(int *arr, int size)
{
	int	a;
	int	b;
	int	c;

	a = arr[0];
	b = arr[1];
	c = arr[2];
	if (a > b && a < c && b < c)
	{
		write(1, "sa\n", 3);
		swap(arr, size);
	}
	else if (a > b && a > c && b > c)
	{
		write(1, "ra\nsa\n", 6);
		rotate(arr, size);
		swap(arr, size);
	}
}

void	sort_3(int *arr, int size)
{
	int	a;
	int	b;
	int	c;

	a = arr[0];
	b = arr[1];
	c = arr[2];
	if (a < b && a > c && b > c)
	{
		rev_rotate(arr, size);
		write(1, "rra\n", 4);
	}
	else if (a > b && a > c && b < c)
	{
		rotate(arr, size);
		write(1, "ra\n", 3);
	}
	else if (a < b && a < c && b > c)
	{
		write(1, "rra\nsa\n", 7);
		rev_rotate(arr, size);
		swap(arr, size);
	}
	else
		part_2(arr, size);
}
