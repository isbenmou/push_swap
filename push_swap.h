#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

int		*parsing(char **av, int *j, char *str, int *arr);
int		check_empty_or_nowords(char *str);
long	ft_atoi_long(char *str);
char	*ft_strjoin(char *s1, char *s2);
char	**ft_split(char *str);
char	**ft_free(char **av, int i);
void	case_2(int *arr_b, int size_b, int pos);
void	case_rev_rotate_b(int *arr_b, int size_b);
void	case_rotate_b(int *arr_b, int size_b);
void	case_rotate_a(int *arr_a, int size_a);
void	sort_arr(int *new_arr, int size);
int		*indixing(int *arr, int size);
int		check_range_chunk(int size);
int		find_max_pos(int *arr, int size);
int		check_index(int data, int size, int *tab);
int		*pb(int *arr_b, int *arr_a, int *size_b, int *size_a);
int		*pa(int *arr_a, int *arr_b, int *size_a, int *size_b);
void	swap(int *arr, int size);
void	rotate(int *arr, int size);
void	rev_rotate(int *arr, int size);
void	sort_3(int *arr, int size);
void	sort_5(int *arr_a, int *arr_b, int size_a, int size_b);
void	sort_4(int *arr_a, int *arr_b, int size_a, int size_b);
void	function_link(int *arr_a, int size_a);
int		find_min(int *arr, int size);
int		find_pos(int *arr, int size);

#endif
