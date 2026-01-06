/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pick_and_sort_reverse.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/31 16:04:17 by ylenoel           #+#    #+#             */
/*   Updated: 2024/02/12 15:25:13 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	nearest_max_aindex(t_stacks *s, int idx_a)
{
	int		i;
	int		j;
	t_min	max;

	i = 0;
	j = 0;
	max.value = s->a_max;
	max.idx = 0;
	while (j < s->a_size)
	{
		if (s->stack_b[idx_a] > s->a_max || s->stack_b[idx_a] < s->a_min)
		{
			while (s->stack_a[i] != s->a_min)
				i++;
			return (i);
		}
		else if (s->stack_a[j] > s->stack_b[idx_a]
			&& s->stack_a[j] <= max.value)
		{
			max.value = s->stack_a[j];
			max.idx = j;
		}
		j++;
	}
	return (max.idx);
}

void	fill_tab_b(t_stacks *s, t_push_costs *pc, int i, int *tab)
{
	while (i < s->b_size)
	{
		if (new_max_or_min2(s, i, 1) == 1)
			pc->pca = moves_to_up(s->a_size, find_min_index(s));
		else
			pc->pca = moves_to_up(s->a_size, nearest_max_aindex(s, i));
		pc->pcb = moves_to_up(s->b_size, i);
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

void	sort_chosen_ones2(t_stacks *s, int trigger)
{
	int	nbr_a;
	int	nbr_b;

	nbr_b = 0;
	nbr_a = nearest_max_aindex(s, nbr_b);
	while (nbr_a != 0)
	{
		do_moves2(s, &nbr_a);
		nbr_a = nearest_max_aindex(s, nbr_b);
	}
	if (trigger == 0)
		pb(s, s->a_size, s->b_size, 0);
	else
		pa(s, s->a_size, s->b_size, 1);
}

void	do_moves2(t_stacks *s, int *a)
{
	if (moves_to_up(s->a_size, *a) > 0)
	{
		ra(s, 0);
		(*a)--;
	}
	else if (moves_to_up(s->a_size, *a) < 0)
	{
		rra(s, 0);
		(*a)++;
	}
	return ;
}
