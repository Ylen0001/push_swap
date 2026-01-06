/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pick_and_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/19 14:58:39 by ylenoel           #+#    #+#             */
/*   Updated: 2024/02/13 10:49:08 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	fill_tab_a(t_stacks *s, t_push_costs *pc, int i, int *tab)
{
	while (i < s->a_size)
	{
		if (new_max_or_min2(s, i, 0) == 1)
			pc->pcb = moves_to_up(s->b_size, find_max_index(s, 0));
		else
			pc->pcb = moves_to_up(s->b_size, nearest_min_bindex(s, i));
		pc->pca = moves_to_up(s->a_size, i);
		if (pc->pca < 0 && pc->pcb < 0)
		{
			if (pc->pca < pc->pcb)
				pc->pct = ft_abs(pc->pca);
			else
				pc->pct = ft_abs(pc->pcb);
		}
		else if (pc->pca > 0 && pc->pcb > 0)
		{
			if (pc->pca > pc->pcb)
				pc->pct = pc->pca;
			else
				pc->pct = pc->pcb;
		}
		else
			pc->pct = ft_abs(pc->pca) + ft_abs(pc->pcb);
		tab[i++] = pc->pct + 1;
	}
}

int	chosen_one(t_stacks *s, int trigger)
{
	t_push_costs	pc;
	int				*pc_tab;
	int				i;

	i = 0;
	pc.pca = 0;
	pc.pcb = 0;
	pc.pct = 0;
	pc_tab = malloc(sizeof(int) * s->a_size);
	if (trigger == 0)
		fill_tab_a(s, &pc, i, pc_tab);
	else
		fill_tab_b(s, &pc, i, pc_tab);
	if (trigger == 0)
		i = lowest_cost_index(pc_tab, s->a_size);
	else
		i = lowest_cost_index(pc_tab, s->b_size);
	free (pc_tab);
	return (i);
}

void	do_reverses_moves(t_stacks *s, int *a, int *b)
{
	if (moves_to_up(s->a_size, *a) < 0 && moves_to_up(s->b_size, *b) < 0)
	{
		rrr(s);
		(*a)++;
		(*b)++;
	}
	else if (moves_to_up(s->a_size, *a) < 0 && moves_to_up(s->b_size, *b) >= 0)
	{
		rra(s, 0);
		(*a)++;
	}
	else
	{
		rrb(s, 0);
		(*b)++;
	}
}

void	do_moves(t_stacks *s, int *a, int *b)
{
	if (moves_to_up(s->a_size, *a) > 0 && moves_to_up(s->b_size, *b) > 0)
	{
		rr(s);
		(*a)--;
		(*b)--;
	}
	else if (moves_to_up(s->a_size, *a) > 0 && moves_to_up(s->b_size, *b) < 0)
	{
		ra(s, 0);
		(*a)--;
	}
	else
	{
		rb(s, 0);
		(*b)--;
	}
}

int	nearest_min_bindex(t_stacks *s, int idx_a)
{
	int		i;
	int		j;
	t_min	min;

	i = 0;
	j = 0;
	min.value = s->b_min;
	min.idx = 0;
	while (j < s->b_size)
	{
		if (s->stack_a[idx_a] > s->b_max || s->stack_a[idx_a] < s->b_min)
		{
			while (s->stack_b[i] != s->b_max)
				i++;
			return (i);
		}
		else if (s->stack_b[j] < s->stack_a[idx_a]
			&& s->stack_b[j] >= min.value)
		{
			min.value = s->stack_b[j];
			min.idx = j;
		}
		j++;
	}
	return (min.idx);
}
