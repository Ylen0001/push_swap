/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_tests.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/17 16:06:57 by ylenoel           #+#    #+#             */
/*   Updated: 2024/02/09 17:55:28 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_tests(t_stacks *s)
{
	int	i;
	int	size_a;
	int	size_b;

	i = 0;
	size_a = s->a_size;
	size_b = s->b_size;
	ft_printf("============================\n");
	ft_printf("A = ");
	while (i <= size_a - 1)
	{
		ft_printf("%d ", s->stack_a[i]);
		i++;
	}
	write(1, "\n", 1);
	ft_printf("B = ");
	i = 0;
	while (i <= size_b - 1)
	{
		ft_printf("%d ", s->stack_b[i]);
		i++;
	}
	write(1, "\n", 1);
	ft_printf("============================\n");
}
