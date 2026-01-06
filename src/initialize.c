/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initialize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/07 13:05:12 by ylenoel           #+#    #+#             */
/*   Updated: 2024/02/07 13:05:35 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	*initialize_tabs_b(t_stacks *s)
{
	int	i;

	i = 0;
	s->stack_b = malloc((sizeof(int)) * (s->a_size));
	if (!s->stack_b)
	{
		free(s->stack_b);
		return (NULL);
	}
	while (i <= s->a_size - 1)
	{
		s->stack_b[i] = 0;
		i++;
	}
	return (s->stack_b);
}

int	*attribute_tabs_a(char **inputs, int nbr_of_inputs)
{
	int		i;
	int		*stack_a;

	stack_a = malloc(sizeof(int) * nbr_of_inputs);
	if (!stack_a)
	{
		free(stack_a);
		return (NULL);
	}
	i = 0;
	while (i < nbr_of_inputs)
	{
		stack_a[i] = ft_atoi(inputs[i]);
		i++;
	}
	return (stack_a);
}
