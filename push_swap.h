/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halomari <halomari@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 16:00:06 by halomari          #+#    #+#             */
/*   Updated: 2026/12/15 16:38:02 by halomari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef enum e_strategy
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
}	t_strategy;

typedef struct s_bench
{
    int sa;
    int sb;
    int ss;
    int pa;
    int pb;
    int ra;
    int rb;
    int rr;
    int rra;
    int rrb;
    int rrr;
}   t_bench;

typedef struct s_node
{
	struct s_node	*prev;
	struct s_node	*next;
	int				data;
	int				rank;
}	t_node;

typedef struct s_stck
{
	t_node	*head;
	t_node	*last;
	int		size;
	t_bench	*bench;

}	t_stack;

typedef struct s_config
{
	t_strategy	strategy;
	int			bench;
	int			numbers_start;
	float			disorder;
}	t_config;

void	sa(t_stack *stackA);
void	sb(t_stack *stackB);
void	ss(t_stack *stackA, t_stack *stackB);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);
t_node	*create_node(int data);
t_stack	*create_stack(void);
void	push(t_stack *stack, t_node *node);
t_node	*pop(t_stack *stack);
void	free_stack(t_stack *stack);
char	**ft_split(char const *s, char c);
int		parse_argument(char *arg, t_stack *stack);
int		add_number(t_stack *stack, char *str);
t_stack	*parsing(int argc, char **argv, int numbers_start);
int		parse_flags(int argc, char **argv, t_config *config);
int		ft_strcmp(const char *s1, const char *s2);
void	init_config(t_config *config);
void	add_back(t_stack *stack, t_node *node);
void	assign_ranks(t_stack *stack);
int		is_sorted(t_stack *stack);
int		min_position(t_stack *stack);
void	bring_to_top_a(t_stack *a, int pos);
void	sort_small(t_stack *a, t_stack *b);
void	sort_simple(t_stack *a, t_stack *b);
float	calculate_disorder(t_stack *stack);
void	sort_stack(t_stack *a, t_stack *b, t_config *config);
int     get_range_size(int stack_size);
void    sort_ranges(t_stack *a, t_stack *b);
void    process_range(t_stack *a, t_stack *b, int start, int end);
int     get_max_rank(t_stack *b);
int     get_rank_position(t_stack *b);
void    bring_max_to_top(t_stack *b, int position);
void	sort_back_to_a(t_stack *a, t_stack *b);
void	medium_sort(t_stack *a, t_stack *b);
void	sort_complex(t_stack *a, t_stack *b);
void	set_disorder(t_stack *a, t_config *config);
int	get_total_operations(t_bench *bench);
char	*get_strategy_name(t_strategy strategy);
char	*get_strategy_complexity(t_strategy strategy, float disorder);
void	print_char(char c);
void	print_str(char *str);
void	print_number(int number);
void	print_benchmark(t_stack *a, t_config *config);
void	print_float(float number);
void	print_benchmark(t_stack *a, t_config *config);
void	print_bench_counts(t_bench *bench);

#endif
