#include "push_swap.h"

static int	is_valid(char *str)
{
	int	i;

	i = 0;
	while (str[i] && (str[i] == 32
			|| (str[i] >= 9 && str[i] <= 13)))
		i++;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (str[i] && (str[i] >= '0' && str[i] <= '9'))
		return (1);
	return (-1);
}

static int	check_dup(int *arr, int size, char **av, char *str)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] == arr[j])
			{
				ft_free(av, size);
				free(str);
				free(arr);
				return (-1);
			}
			j++;
		}
		i++;
	}
	return (1);
}

static void	check_sorting(int *arr, int size, char **av, char *str)
{
	int	i;

	i = 0;
	while (i < size - 1)
	{
		if (arr[i] > arr[i + 1])
			return ;
		i++;
	}
	ft_free(av, size);
	free(str);
	free(arr);
	exit(0);
}

static int	parsing_v2(int *i, char **av, char *str, int *arr)
{
	int	j;

	j = 0;
	while (j < *i)
	{
		if (is_valid(av[j]) == -1
			|| ft_atoi_long(av[j]) == 2147483648)
		{
			ft_free(av, *i);
			free(str);
			free(arr);
			write(2, "Error\n", 6);
			exit(1);
		}
		arr[j] = ft_atoi_long(av[j]);
		j++;
	}
	return (j);
}

int	*parsing(char **av, int *j, char *str, int *arr)
{
	int	i;

	i = 1;
	while (av[i] != NULL)
	{
		str = ft_strjoin(str, av[i++]);
		if (str == NULL)
			exit(1);
	}
	av = ft_split(str);
	if (av == NULL)
		return (free(str), NULL);
	i = 0;
	while (av[i] != NULL)
		i++;
	arr = malloc(sizeof(int) * i);
	if (arr == NULL)
		return (ft_free(av, i), free(str), NULL);
	*j = parsing_v2(&i, av, str, arr);
	check_sorting(arr, *j, av, str);
	if (check_dup(arr, *j, av, str) == -1)
		return (write(2, "Error\n", 6), NULL);
	ft_free(av, i);
	free(str);
	return (arr);
}
