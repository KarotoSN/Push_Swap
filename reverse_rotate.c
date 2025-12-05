/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aarab <aarab@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 14:02:46 by aarab             #+#    #+#             */
/*   Updated: 2025/12/05 17:12:31 by aarab            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void reverse_rotate(t_stack_node **a)
{
    t_stack_node *last_node;
    
    if(NULL == a || NULL == *a)
        return ;
    *last_node = find_last(a);
    last_node->prev->next = NULL;
    
    last_node->next = *a;
    last_node->prev = NULL;
    
    *a = last_node;
    last_node->next->prev = last_node;
}
void rra(t_stack_node **a, bool check)
{
    reverse_rotate(a);
    if (!check)
        write(1, "ra\n", 3);
}
void rrb(t_stack_node **b, bool check)
{
    reverse_rotate(b);
    if (!check)
        write(1, "ra\n", 3);
}
void rrr(t_stack_node **a, t_stack_node **b, bool check)
{
    reverse_rotate(a);
    reverse_rotate(b);
    if (!check)
        write(1, "rr\n", 3);
}
