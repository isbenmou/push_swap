#include "push_swap.h"

void	case_rotate_a(int *arr_a, int size_a)
{
	rotate(arr_a, size_a);
	write(1, "ra\n", 3);
}

void	case_rotate_b(int *arr_b, int size_b)
{
	rotate(arr_b, size_b);
	write(1, "rb\n", 3);
}

void	case_rev_rotate_b(int *arr_b, int size_b)
{
	rev_rotate(arr_b, size_b);
	write(1, "rrb\n", 4);
}

void	case_2(int *arr_b, int size_b, int pos)
{
	if (pos < size_b / 2)
		case_rotate_b(arr_b, size_b);
	else
		case_rev_rotate_b(arr_b, size_b);
}
