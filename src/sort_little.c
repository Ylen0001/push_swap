/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_little.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/31 17:13:16 by ylenoel           #+#    #+#             */
/*   Updated: 2024/02/09 17:57:16 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	sorting_little(t_stacks *s, int *tab)
{
	if (tab[0] > tab[1] && tab[1] > tab[2])
	{
		ra(s, 0);
		sa(s);
	}
	else if (tab[0] > tab[1] && tab[1] < tab[2]
		&& tab[2] > tab[0])
		sa(s);
	else if (tab[0] < tab[1] && tab[1] > tab[2]
		&& tab[2] > tab[0])
	{
		rra(s, 0);
		sa(s);
	}
	else if (tab[0] > tab[1] && tab[1] < tab[2]
		&& tab[2] < tab[0])
		ra(s, 0);
	else if (tab[0] < tab[1] && tab[1] > tab[2]
		&& tab[2] < tab[0])
		rra(s, 0);
	else
		return (1);
	return (0);
}

int	three_args(t_stacks *s, int *tab)
{
	if (s->a_size == 3)
	{
		sorting_little(s, tab);
		return (1);
	}
	return (0);
}
