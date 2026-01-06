/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/12 12:32:08 by ylenoel           #+#    #+#             */
/*   Updated: 2024/02/06 17:44:12 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stacks *s, int size_a, int size_b, int trigger)
{
	int	i;

	i = 0;
	if (!size_b)
		return ;
	new_max_or_min(s, 0, trigger);
	while (size_a > 0)
	{
	s->stack_a[size_a] = s->stack_a[size_a - 1];
	size_a--;
	}
	s->stack_a[i] = s->stack_b[i];
	ft_putstr_fd("pa\n", 1);
	while (i < size_b)
	{
		if (i == size_b - 1)
			s->stack_b[i] = 0;
		else
			s->stack_b[i] = s->stack_b[i + 1];
		i++;
	}
	s->a_size++;
	s->b_size--;
}

void	pb(t_stacks *s, int size_a, int size_b, int trigger)
{
	int	i;

	i = 0;
	if (!size_a)
		return ;
	new_max_or_min(s, 0, trigger);
	while (size_b > 0)
	{
	s->stack_b[size_b] = s->stack_b[size_b - 1];
	size_b--;
	}
	s->stack_b[i] = s->stack_a[i];
	ft_putstr_fd("pb\n", 1);
	while (i < size_a)
	{
		if (i == size_a - 1)
			s->stack_a[i] = 0;
		else
			s->stack_a[i] = s->stack_a[i + 1];
		i++;
	}
	s->a_size--;
	s->b_size++;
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
	printf("%d %d %d\n", s.stack_b[0], s.stack_b[1], s.stack_b[2]);
	// pa(&s, s.a_size, s.b_size); 
	pb(&s, s.a_size, s.b_size);
	printf("%d %d %d %d\n", s.stack_a[0], s.stack_a[1], s.stack_a[2], s.stack_a[3]);
	printf("%d %d %d\n", s.stack_b[0], s.stack_b[1], s.stack_b[2]);
	printf("-------\n");
}
*/