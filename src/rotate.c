/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/12 10:45:12 by ylenoel           #+#    #+#             */
/*   Updated: 2024/01/31 17:48:11 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stacks *s, int trigger)
{
	int	i;
	int	size_of_a;
	int	tmp;

	i = 0;
	tmp = s->stack_a[i];
	size_of_a = s->a_size;
	size_of_a--;
	while (i < size_of_a)
	{
		s->stack_a[i] = s->stack_a[i + 1];
		i++;
	}
	s->stack_a[size_of_a] = tmp;
	if (trigger == 0)
		ft_putstr_fd("ra\n", 1);
}

void	rb(t_stacks *s, int trigger)
{
	int	i;
	int	size_of_b;
	int	tmp;

	i = 0;
	tmp = s->stack_b[i];
	size_of_b = s->b_size;
	size_of_b--;
	while (i < size_of_b)
	{
		s->stack_b[i] = s->stack_b[i + 1];
		i++;
	}
	s->stack_b[size_of_b] = tmp;
	if (trigger == 0)
		ft_putstr_fd("rb\n", 1);
}

void	rr(t_stacks *s)
{
	int	trigger;

	trigger = 1;
	ra(s, 1);
	rb(s, 1);
	ft_putstr_fd("rr\n", 1);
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
	ra(&s);
	printf("%d %d %d %d\n", s.stack_a[0], s.stack_a[1], s.stack_a[2], s.stack_a[3]);
	
	printf("-------\n");
	
	printf("%d %d %d\n", s.stack_b[0], s.stack_b[1], s.stack_b[2]);
	rb(&s);
	printf("%d %d %d\n", s.stack_b[0], s.stack_b[1], s.stack_b[2]);

	printf("-------\n");
	
	printf("%d %d %d %d\n", s.stack_a[0], s.stack_a[1], s.stack_a[2], s.stack_a[3]);
	printf("%d %d %d\n", s.stack_b[0], s.stack_b[1], s.stack_b[2]);
	rr(&s);
	printf("%d %d %d %d\n", s.stack_a[0], s.stack_a[1], s.stack_a[2], s.stack_a[3]);
	printf("%d %d %d\n", s.stack_b[0], s.stack_b[1], s.stack_b[2]);
}
*/ 