/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   other_command.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aarab <aarab@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:08:26 by aarab             #+#    #+#             */
/*   Updated: 2025/12/05 15:14:24 by aarab            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void rotate_both(t_stack_node **a, t_stack_node **b, t_stack_node *cheapest)
{
    while(*a != cheapest->target_node && *b != cheapest)
        rr(a, b, false);
    current_index(a);
    current_index(b);
}

static void reverse_rotate_both(t_stack_node **a, t_stack_node **b, t_stack_node *cheapest)
{
    while(*a != cheapest->target_node && *b != cheapest)
        rrr(a, b, false);
    current_index(a);
    current_index(b);
}