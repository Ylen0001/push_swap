/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   about_max_or_min_2.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/07 12:59:07 by ylenoel           #+#    #+#             */
/*   Updated: 2024/02/13 10:50:46 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_max_index(t_stacks *s, int trigger)
{
	int	i;

	i = 0;
	if (trigger == 0)
	{
		while (s->stack_b[i] != s->b_max)
		i++;
	}
	else
	{
		while (s->stack_a[i] != s->a_max)
		i++;
	}
	return (i);
}

int	find_min_index(t_stacks *s)
{
	int	i;

	i = 0;
	while (s->stack_a[i] != s->a_min)
		i++;
	return (i);
}

int	new_max_or_min(t_stacks *s, int idx, int trigger)
{
	if (trigger == 0)
	{
		if (b_mm_check(s, idx) == 1)
			return (1);
	}
	else
	{
		if (a_mm_check(s, idx) == 1)
			return (1);
	}
	return (0);
}

int	b_mm_check(t_stacks *s, int idx)
{
	if (s->stack_a[idx] > s->b_max)
	{
		s->b_max = s->stack_a[idx];
		return (1);
	}
	else if (s->stack_a[idx] < s->b_min)
	{
		s->b_min = s->stack_a[idx];
		return (1);
	}
	return (0);
}

int	a_mm_check(t_stacks *s, int idx)
{
	if (s->stack_b[idx] >= s->a_max)
	{
		s->a_max = s->stack_b[idx];
		return (1);
	}
	else if (s->stack_b[idx] <= s->a_min)
	{
		s->a_min = s->stack_b[idx];
		return (1);
	}
	return (0);
}
