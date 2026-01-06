/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/12 12:33:23 by ylenoel           #+#    #+#             */
/*   Updated: 2024/02/15 14:17:06 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <limits.h>
# include "../libft/libft.h"
# include "../libft/ft_printf.h"

typedef struct t_stacks_list
{
	int		*stack_a;
	int		*stack_b;
	int		a_size;
	int		b_size;
	int		b_max;
	int		b_min;
	int		a_max;
	int		a_min;
	int		target_idx;
}			t_stacks;

typedef struct t_push_costs_list
{
	int	pca;
	int	pcb;
	int	pct;
}			t_push_costs;

typedef struct t_nearest_min
{
	int	value;
	int	idx;
}			t_min;

void	ra(t_stacks *s, int trigger);
void	rb(t_stacks *s, int trigger);
void	rr(t_stacks *s);
void	sa(t_stacks *s);
void	sb(t_stacks *s);
void	ss(t_stacks *s);
void	rra(t_stacks *s, int trigger);
void	rrb(t_stacks *s, int trigger);
void	rrr(t_stacks *s);
void	pa(t_stacks *s, int size_a, int size_b, int trigger);
void	pb(t_stacks *s, int size_a, int size_b, int trigger);

void	print_tests(t_stacks *s);

int		*attribute_tabs_a(char **inputs, int nbr_of_inputs);
int		count_input(char **inputs);
int		push_swap(t_stacks *s);
void	*initialize_tabs_b(t_stacks *s);
void	max_min(t_stacks *s);
void	min_max(t_stacks *s);
int		sorting_little(t_stacks *s, int *tab);
int		moves_to_up(int tab_size, int index);
int		nearest_min_bindex(t_stacks *s, int idx_a);
int		new_max_or_min(t_stacks *s, int idx, int trigger);
int		chosen_one(t_stacks *s, int trigger);
int		find_max_index(t_stacks *s, int trigger);
int		new_max_or_min2(t_stacks *s, int idx, int trigger);
int		lowest_cost_index(int *tab, int tab_size);
void	sort_chosen_ones(t_stacks *s, int trigger);
int		ft_abs(int nbr);
void	fill_tab_a(t_stacks *s, t_push_costs *pc, int i, int *tab);
void	fill_tab_b(t_stacks *s, t_push_costs *pc, int i, int *tab);
void	do_reverses_moves(t_stacks *s, int *nbr_a_index, int *nbr_b_index);
void	do_moves(t_stacks *s, int *nbr_a_index, int *nbr_b_index);
int		nearest_max_aindex(t_stacks *s, int idx_a);
int		find_min_index(t_stacks *s);
void	sort_chosen_ones2(t_stacks *s, int trigger);
void	min_at_top(t_stacks *s);
int		b_mm_check(t_stacks *s, int idx);
int		a_mm_check(t_stacks *s, int idx);
void	max_at_top(t_stacks *s);
void	do_moves2(t_stacks *s, int *a);

void	check_arg(char *argv[], char **input_res);
int		check_arg_sign(char *argv[], char **input_res);
void	check_duplicate(char *argv[], char **input_res);
int		ft_strcmp(char *s1, char *s2);
void	check_arg_limits(char *argv[], char **input_res);
void	exit_ft_atoi(void);
int		ft_atoi2(const char *str, char **input_res);
int		is_already_sorted(char *argv[]);
int		two_args(t_stacks *s);
int		three_args(t_stacks *s, int *tab);
void	initialize_mm(t_stacks *s);
char	**check_malloc_arg(int argc, char *argv[]);
void	check_is_num(char *argv[], char **input_res);
void	exit_free(char **input_res, int success);
void	check_minus_zero(char *argv[], char **input_res);
void	ft_atoi2_of(long long result, int minus, char **input_res);

void	print_tests(t_stacks *s);

#endif