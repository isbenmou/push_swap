#include "push_swap.h"

void	sort_4(int *arr_a, int *arr_b, int size_a, int size_b)
{
	while (1)
	{
		if (arr_a[0] == find_min(arr_a, size_a))
		{
			arr_b = pb(arr_b, arr_a, &size_b, &size_a);
			sort_3(arr_a, size_a);
			arr_a = pa(arr_a, arr_b, &size_a, &size_b);
			free(arr_b);
			free(arr_a);
			return ;
		}
		else if (find_pos(arr_a, size_a) <= size_a / 2)
		{
			write(1, "ra\n", 3);
			rotate(arr_a, size_a);
		}
		else
		{
			write(1, "rra\n", 4);
			rev_rotate(arr_a, size_a);
		}
	}
}

static void	sort_5_v2(int *arr_a, int size_a)
{
	if (find_pos(arr_a, size_a) <= size_a / 2)
	{
		write(1, "ra\n", 3);
		rotate(arr_a, size_a);
	}
	else
	{
		write(1, "rra\n", 4);
		rev_rotate(arr_a, size_a);
	}
}

void	sort_5(int *arr_a, int *arr_b, int size_a, int size_b)
{
	int	counter;
	int	pushed;

	counter = 0;
	pushed = 0;
	while (pushed < 2)
	{
		if (arr_a[0] == find_min(arr_a, size_a))
		{
			if (counter++ < 2)
				arr_b = pb(arr_b, arr_a, &size_b, &size_a);
			if (counter == 2)
				sort_3(arr_a, size_a);
			if (pushed < 2 && counter == 2)
			{
				arr_a = pa(arr_a, arr_b, &size_a, &size_b);
				pushed++;
			}
		}
		else
			sort_5_v2(arr_a, size_a);
	}
	free(arr_b);
	free(arr_a);
}
