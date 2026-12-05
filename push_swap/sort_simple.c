/* ************************************************************************** */
/*   sort_simple.c */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_simple(t_stack *a, t_stack *b)
{
	while (a->size > 0 && !is_sorted(a))
	{
		bring_to_top_a(a, min_position(a));
		pb(a, b);
	}
	while (b->size > 0)
		pa(a, b);
}
