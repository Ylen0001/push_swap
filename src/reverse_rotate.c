/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/12 12:03:06 by ylenoel           #+#    #+#             */
/*   Updated: 2024/01/31 17:47:52 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_stacks *s, int trigger)
{
	int	i;
	int	size_of_a;
	int	tmp;

	i = 0;
	size_of_a = s->a_size;
	size_of_a--;
	tmp = s->stack_a[size_of_a];
	while (size_of_a > i)
	{
		s->stack_a[size_of_a] = s->stack_a[size_of_a - 1];
		size_of_a--;
	}
	s->stack_a[i] = tmp;
	if (trigger == 0)
		ft_putstr_fd("rra\n", 1);
}

void	rrb(t_stacks *s, int trigger)
{
	int	i;
	int	size_of_b;
	int	tmp;

	i = 0;
	size_of_b = s->b_size;
	size_of_b--;
	tmp = s->stack_b[size_of_b];
	while (size_of_b > i)
	{
		s->stack_b[size_of_b] = s->stack_b[size_of_b - 1];
		size_of_b--;
	}
	s->stack_b[i] = tmp;
	if (trigger == 0)
		ft_putstr_fd("rrb\n", 1);
}

void	rrr(t_stacks *s)
{
	int	trigger;

	trigger = 1;
	rra(s, 1);
	rrb(s, 1);
	ft_putstr_fd("rrr\n", 1);
}
/*
	int main()
{
	t_stacks s;
	s.a_size = 4;
	s.stack_a = malloc(sizeof(int) * s.a_size);
	s.b_size = 3;
	s.stack_b = malloc(sizeof(int) * s.b_size);

	s.stack_a[0] = 12;
	s.stack_a[1] = 4;
	s.stack_a[2] = 3;
	s.stack_a[3] = 1;

	s.stack_b[0] = 8;
	s.stack_b[1] = 3;
	s.stack_b[2] = 2;
	printf("%d %d %d %d\n", s.stack_a[0], s.stack_a[1], s.stack_a[2], s.stack_a[3]);
	// printf("%d %d %d\n", s.stack_b[0], s.stack_b[1], s.stack_b[2]);
	rra(&s);
	printf("%d %d %d %d\n", s.stack_a[0], s.stack_a[1], s.stack_a[2], s.stack_a[3]);

	printf("-------\n");

	printf("%d %d %d\n", s.stack_b[0], s.stack_b[1], s.stack_b[2]);
	rrb(&s);
	printf("%d %d %d\n", s.stack_b[0], s.stack_b[1], s.stack_b[2]);

	printf("-------\n");

	printf("%d %d %d %d\n", s.stack_a[0], s.stack_a[1], s.stack_a[2], s.stack_a[3]);
	printf("%d %d %d\n", s.stack_b[0], s.stack_b[1], s.stack_b[2]);
	rrr(&s);
	printf("%d %d %d %d\n", s.stack_a[0], s.stack_a[1], s.stack_a[2], s.stack_a[3]);
	printf("%d %d %d\n", s.stack_b[0], s.stack_b[1], s.stack_b[2]);
}
*/