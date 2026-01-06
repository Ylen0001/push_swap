/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   about_max_or_min.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/31 17:22:18 by ylenoel           #+#    #+#             */
/*   Updated: 2024/02/12 19:27:43 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	max_min(t_stacks *s)
{
	if (s->stack_b[0] > s->stack_b[1])
	{
		s->b_max = s->stack_b[0];
		s->b_min = s->stack_b[1];
	}
	else
	{
		s->b_max = s->stack_b[1];
		s->b_min = s->stack_b[0];
	}
}

void	min_max(t_stacks *s)
{
	int	i;

	i = 0;
	s->a_max = s->stack_a[0];
	s->a_min = s->stack_a[0];
	while (s->stack_a[i])
	{
		if (s->stack_a[i] < s->a_min)
			s->a_min = s->stack_a[i];
		else if (s->stack_a[i] > s->a_max)
			s->a_max = s->stack_a[i];
		i++;
	}
}

int	new_max_or_min2(t_stacks *s, int idx, int trigger)
{
	if (trigger == 0)
	{
		if (s->stack_a[idx] > s->b_max)
			return (1);
		else if (s->stack_a[idx] < s->b_min)
			return (1);
	}
	else
	{
		if (s->stack_a[idx] > s->a_max)
			return (1);
		else if (s->stack_a[idx] < s->a_min)
			return (1);
	}
	return (0);
}

void	min_at_top(t_stacks *s)
{
	int	min_idx_a;
	int	moves;

	min_idx_a = find_min_index(s);
	moves = moves_to_up(s->a_size, min_idx_a);
	while (moves != 0)
	{
		if (moves < 0)
		{
			rra(s, 0);
			moves++;
		}
		else if (moves > 0)
		{
			ra(s, 0);
			moves--;
		}
		else
			break ;
	}
	return ;
}
