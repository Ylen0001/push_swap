/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/12 09:55:26 by ylenoel           #+#    #+#             */
/*   Updated: 2024/01/17 16:06:10 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stacks *s)
{
	int	tmp;

	tmp = s->stack_a[0];
	s->stack_a[0] = s->stack_a[1];
	s->stack_a[1] = tmp;
	ft_putstr_fd("sa\n", 1);
}

void	sb(t_stacks *s)
{
	int	tmp;

	tmp = s->stack_b[0];
	s->stack_b[0] = s->stack_b[1];
	s->stack_b[1] = tmp;
	ft_putstr_fd("sb\n", 1);
}

void	ss(t_stacks *s)
{
	sa(s);
	sb(s);
	ft_putstr_fd("ss\n", 1);
}
/*
int main()
{
	t_stacks s;
	s.a_size = 5;
	s.stack_a = malloc(sizeof(int) * s.a_size);
	s.b_size = 3;
	s.stack_b = malloc(sizeof(int) * s.b_size);
	
	s.stack_a[0] = 12;
	s.stack_a[1] = 4;
	s.stack_a[2] = 3;

	s.stack_b[0] = 8;
	s.stack_b[1] = 3;
	printf("%d %d\n", s.stack_a[0], s.stack_a[1]);
	printf("%d %d\n", s.stack_b[0], s.stack_b[1]);
	sa(&s);
	sb(&s);
	printf("%d %d\n", s.stack_a[0], s.stack_a[1]);
	printf("%d %d\n", s.stack_b[0], s.stack_b[1]);
	printf("%d %d %d\n", s.stack_a[0], s.stack_a[1], s.stack_a[2]);
	printf("%d %d %d\n", s.stack_b[0], s.stack_b[1], s.stack_b[2]);
	ss(&s);
	printf("%d %d %d\n", s.stack_a[0], s.stack_a[1], s.stack_a[2]);
	printf("%d %d %d\n", s.stack_b[0], s.stack_b[1], s.stack_b[2]);
}
*/