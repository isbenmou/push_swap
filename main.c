#include "push_swap.h"

static int	*push_back_b(int *arr_a, int *arr_b, int *arguments, int *tab)
{
	int	range;
	int	pushed;
	int	fixed_size;
	int	max;

	range = check_range_chunk(arguments[0]);
	pushed = 0;
	fixed_size = arguments[0];
	max = range;
	while (pushed < fixed_size)
	{
		if (check_index(arr_a[0], fixed_size, tab) < max)
		{
			arr_b = pb(arr_b, arr_a, &arguments[1], &arguments[0]);
			if (arr_b == NULL)
				return (NULL);
			pushed++;
			if (pushed + 1 == max)
				max += range;
		}
		else
			case_rotate_a(arr_a, arguments[0]);
	}
	return (arr_b);
}

static void	push_back_a(int *arr_a, int *arr_b, int *arguments, int *tab)
{
	int	fixed_size;
	int	pushed;

	fixed_size = arguments[1];
	pushed = 0;
	arguments[2] = tab[arguments[1] - 1];
	free(tab);
	arguments[3] = find_max_pos(arr_b, arguments[1]);
	while (pushed < fixed_size)
	{
		if (arguments[2] == arr_b[0])
		{
			arr_a = pa(arr_a, arr_b, &arguments[0], &arguments[1]);
			if (arr_a == NULL)
				return ;
			arguments[3] = find_max_pos(arr_b, arguments[1]);
			arguments[2] = arr_b[arguments[3]];
			pushed++;
		}
		else
			case_2(arr_b, arguments[1], arguments[3]);
	}
	free(arr_b);
	free(arr_a);
}

static void	big_sort(int *arr_a, int size_a)
{
	int	arguments[4];
	int	*tab;
	int	*arr_b;

	arguments[0] = size_a;
	arguments[1] = 0;
	arguments[2] = 0;
	arguments[3] = 0;
	tab = indixing(arr_a, arguments[0]);
	if (tab == NULL)
		exit(1);
	arr_b = NULL;
	arr_b = push_back_b(arr_a, arr_b, arguments, tab);
	push_back_a(arr_a, arr_b, arguments, tab);
}

int	main(int ac, char **av)
{
	int	size;
	int	*arr;

	if (ac <= 1)
		exit(1);
	size = 0;
	(void)ac;
	arr = parsing(av, &size, NULL, NULL);
	if (arr == NULL)
		exit(1);
	if (size == 2)
	{
		write(1, "sa\n", 3);
		swap(arr, size);
		free(arr);
	}
	else if (size <= 5)
	{
		function_link(arr, size);
		if (size == 3)
			free(arr);
	}
	else
		big_sort(arr, size);
	return (0);
}
