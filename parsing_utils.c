#include "push_swap.h"
#include <stdio.h>

static int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	if (str == NULL)
		return (0);
	while (str[i])
		i++;
	return (i);
}

static char	*ft_strcat(char *dest, char *src, int i)
{
	int	j;

	j = 0;
	while (src[j])
	{
		dest[i + j] = src[j];
		j++;
	}
	dest[i + j] = '\0';
	return (dest);
}

static void	norm_haha(char *s1, char *new_str, char *s2)
{
	if ((s2 == NULL || s2[0] == '\0') || (s2[0] == 32 && s2[1] == '\0'))
	{
		if (s1 != NULL)
			free(s1);
		free(new_str);
		write(2, "Error\n", 6);
		exit(1);
	}
}

static int	copy_s1(char *s1, char *new_str, char *s2)
{
	int	i;

	if ((s2 == NULL || s2[0] == '\0') || (s2[0] == 32 && s2[1] == '\0'))
		norm_haha(s1, new_str, s2);
	i = 0;
	if (s1 != NULL)
	{
		while (s1[i])
		{
			new_str[i] = s1[i];
			i++;
		}
		new_str[i++] = ' ';
		free(s1);
	}
	return (i);
}

char	*ft_strjoin(char *s1, char *s2)
{
	int		i;
	int		s1_len;
	int		s2_len;
	char	*new_str;

	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	new_str = malloc(s1_len + s2_len + 2);
	if (new_str == NULL)
	{
		if (s1 != NULL)
			free(s1);
		return (NULL);
	}
	i = copy_s1(s1, new_str, s2);
	return (ft_strcat(new_str, s2, i));
}
