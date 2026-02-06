#include "push_swap.h"

static int	ft_sstrlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] && !(str[i] == 32 || (str[i] >= 9 && str[i] <= 13)))
		i++;
	return (i);
}

static int	ft_sstrcpy(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s2[i] && !(s2[i] == 32 || (s2[i] >= 9 && s2[i] <= 13)))
	{
		s1[i] = s2[i];
		i++;
	}
	s1[i] = '\0';
	return (i);
}

static int	count_words(char *str)
{
	int	i;
	int	a;

	i = 0;
	a = 0;
	while (str[i])
	{
		if (!(str[i] == 32 || (str[i] >= 9 && str[i] <= 13)))
		{
			a++;
			while (str[i] && !(str[i] == 32 || (str[i] >= 9 && str[i] <= 13)))
				i++;
		}
		else
			i++;
	}
	return (a);
}

char	**ft_free(char **av, int i)
{
	i--;
	while (i >= 0)
	{
		free(av[i]);
		i--;
	}
	free(av);
	return (NULL);
}

char	**ft_split(char *str)
{
	int		i;
	int		j;
	char	**av;

	i = 0;
	j = 0;
	av = malloc((count_words(str) + 1) * sizeof(char *));
	if (av == NULL)
		return (NULL);
	while (str[i] && j < count_words(str))
	{
		if (!(str[i] == 32 || (str[i] >= 9 && str[i] <= 13)))
		{
			av[j] = malloc(ft_sstrlen(&str[i]) + 1);
			if (av[j] == NULL)
				return (ft_free(av, j));
			i += ft_sstrcpy(av[j], &str[i]);
			j++;
		}
		else
			i++;
	}
	av[j] = NULL;
	return (av);
}
