/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_command.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aarab <aarab@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 12:21:13 by aarab             #+#    #+#             */
/*   Updated: 2025/12/05 17:11:59 by aarab            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void rotate(t_stack_node **a)
{
    t_stack_node *last_node;
    
    if(NULL == a || NULL == *a)
        return ;
    *last_node = find_last(a);
    last_node->next = *a;
    *a = (*a)->next;
    (*a)->prev = NULL;
    last_node->next->prev = last_node;
    last_node->next->next = NULL;
}
void ra(t_stack_node **a, bool check)
{
    rotate(a);
    if (!check)
        write(1, "ra\n", 3);
}
void rb(t_stack_node **b, bool check)
{
    rotate(b);
    if (!check)
        write(1, "ra\n", 3);
}
void rr(t_stack_node **a, t_stack_node **b, bool check)
{
    rotate(a);
    rotate(b);
    if (!check)
        write(1, "rr\n", 3);
}
