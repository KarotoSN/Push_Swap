/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aarab <aarab@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 12:29:50 by aarab             #+#    #+#             */
/*   Updated: 2025/12/05 17:07:13 by aarab            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	atol(char *str)
{
	long	num;
	int		sign;

	num = 0;
	sign = 1;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign *= -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		num = (num * 10) + (*str - '0');
		str++;
	}
	return (num * sign);
}

static void	append_node(t_stack_node **a, int nb)
{
	t_stack_node	*new;
	t_stack_node	*last_node;

	if (!a)
		return ;
	new = malloc(sizeof(t_stack_node));
	if (!new)
		return (NULL);
	new->nbr = nb;
	new->next = NULL;
	if (!*a)
	{
		*a = new;
		new->prev = NULL;
	}
	else
	{
		*last_node = find_last(a);
		last_node->next = new;
		new->prev = last_node;
	}
}
t_stack_node	find_last(t_stack_node **a)
{
	t_stack_node	*last;

	if (!*a)
		return ;
	last = *a;
	while (last->next != NULL)
		last = last->next;
	return (*last);
}

void	init_stack_a(t_stack_node **a, char **av)
{
	long	n;
	int		i;

	while (av[i])
	{
		if (error_syntax(av[i]))
			free_errors(a);
		n = atol(av[i]);
		if (n > INT_MAX || n < INT_MIN)
			free_errors(a);
		if (error_dup(*a, (int)n))
			free_errors(a);
		append_node(a, (int)n);
	}
}
void prep_for_push(t_stack_node **stack, t_stack_node *top_node, char name)
{
	while(*stack != top_node)
	{
		if(name == 'a')
		{
			if(top_node->above_median)
				ra(stack, false);
			else	
				rra(stack, false);
		}
		else if(name == 'b')
		{
			if(top_node->above_median)
				rb(stack, false);
			else	
				rrb(stack, false);
		}
	}
}
