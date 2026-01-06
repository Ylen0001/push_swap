/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithms.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/17 12:00:32 by ylenoel           #+#    #+#             */
/*   Updated: 2024/02/13 10:48:56 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_chosen_ones(t_stacks *s, int trigger)
{
	int	nbr_a;
	int	nbr_b;

	nbr_a = chosen_one(s, trigger);
	if (trigger == 0)
		nbr_b = nearest_min_bindex(s, nbr_a);
	else
		nbr_b = nearest_max_aindex(s, nbr_a);
	while (moves_to_up(s->a_size, nbr_a) < 0
		|| moves_to_up(s->b_size, nbr_b) < 0)
		do_reverses_moves(s, &nbr_a, &nbr_b);
	while (moves_to_up(s->a_size, nbr_a) > 0
		|| moves_to_up(s->b_size, nbr_b) > 0)
		do_moves(s, &nbr_a, &nbr_b);
	if (trigger == 0)
		pb(s, s->a_size, s->b_size, 0);
	else
		pa(s, s->a_size, s->b_size, 1);
}

int	lowest_cost_index(int *tab, int tab_size)
{
	int	i;
	int	min_found;

	i = 0;
	min_found = i;
	while (i < tab_size)
	{
		if (tab[i] < tab[min_found])
		{
			min_found = i;
			i++;
		}
		i++;
	}
	return (min_found);
}

int	moves_to_up(int tab_size, int index)
{
	if (tab_size - 1 == index)
		return (-1);
	if (index > tab_size - index)
		return (-(tab_size - index));
	else
		return (index);
}
