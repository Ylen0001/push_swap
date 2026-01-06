/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/16 15:18:23 by ylenoel           #+#    #+#             */
/*   Updated: 2024/02/13 11:46:14 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	char		**input;
	t_stacks	s;
	int			i;

	i = 0;
	if (argc < 2)
		exit (EXIT_FAILURE);
	input = check_malloc_arg(argc, argv);
	while (i < argc - 1)
	{
		input[i] = argv[i + 1];
		i++;
	}
	s.a_size = argc - 1;
	s.b_size = 0;
	s.stack_a = attribute_tabs_a(input, s.a_size);
	while (input[i] != NULL)
	{
		free (input[i]);
		i++;
	}
	push_swap(&s);
	free(input);
	free(s.stack_a);
	free(s.stack_b);
}

char	**check_malloc_arg(int argc, char *argv[])
{
	char	**input_res;

	input_res = malloc(sizeof(char *) * argc);
	check_arg(argv, input_res);
	if (!input_res)
	{
		free(input_res);
		exit (EXIT_FAILURE);
	}
	input_res[argc - 1] = NULL;
	return (input_res);
}

int	push_swap(t_stacks *s)
{
	int	i;

	i = 0;
	initialize_tabs_b(s);
	initialize_mm(s);
	if (two_args(s) == 1 || three_args(s, s->stack_a) == 1)
		return (0);
	while (i < 2)
	{
		pb(s, s->a_size, s->b_size, 0);
		i++;
	}
	max_min(s);
	if (s->stack_b[0] < s->stack_b[1])
		rb(s, 0);
	while (s->a_size > 2)
		sort_chosen_ones(s, 0);
	if (s->a_size == 3)
		sorting_little(s, s->stack_a);
	min_max(s);
	max_at_top(s);
	while (s->b_size > 0)
		sort_chosen_ones2(s, 1);
	min_at_top(s);
	return (0);
}

int	count_input(char **inputs)
{
	int	i;

	i = 0;
	while (inputs[i])
	{
		if (inputs[i] != NULL)
			i++;
	}
	return (i);
}
