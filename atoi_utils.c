#include "push_swap.h"

long	ft_atoi_long(char *str)
{
	int		i;
	long	res;
	int		sign;

	i = 0;
	res = 0;
	sign = 1;
	while (str[i] && (str[i] == 32 || (str[i] >= 9 && str[i] <= 13)))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] && (str[i] >= '0' && str[i] <= '9'))
	{
		res = res * 10 + (str[i++] - '0');
		if (res * sign < -2147483648 || res * sign > 2147483647)
			return (2147483648);
	}
	if (str[i] != '\0')
		return (2147483648);
	return (res * sign);
}

int	check_empty_or_nowords(char *str)
{
	int	i;

	i = 0;
	if (str[0] == '\0')
		return (-1);
	while (str[i])
	{
		if ((str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
			&& str[i + 1] == '\0')
		{
			free(str);
			exit(1);
		}
		i++;
	}
	return (1);
}
