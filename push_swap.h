/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aarab <aarab@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 14:16:46 by aarab             #+#    #+#             */
/*   Updated: 2025/12/05 17:11:03 by aarab            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <limits.h>
# include <stdbool.h>
# include <string.h>

typedef struct s_stack_node
{
	int					nbr;
	int					index;
	int					push_cost;
	bool				above_median;
	bool				cheapest;

	struct s_stack_node	*target_node;
	struct s_stack_node	*prev;
	struct s_stack_node	*next;
}						t_stack_node;

// geration des error

// initialisation de stack
void					init_stack_a(t_stack_node **a, char **av);
char					**split(char *str, char c);

// initialisations des nodes
void					init_nodes_b(t_stack_node *a, t_stack_node *b);
void					init_nodes_a(t_stack_node *a, t_stack_node *b);
static void				set_target_a(t_stack_node *a, t_stack_node *b);
static void				current_index(t_stack_node *a);
static void				set_target_a(t_stack_node *a, t_stack_node *b);
static void				cost_analyse_a(t_stack_node *a, t_stack_node *b);
static void				set_cheapest(t_stack_node *a);

static void				move_a_to_b(t_stack_node **a, t_stack_node **b);
static void				move_b_to_a(t_stack_node **a, t_stack_node **b);
static void				min_on_top(t_stack_node **a);

static int				count_words(char *s, char c);
static char				*get_next_word(char *s, char c);

long					atol(char *str);
static void				append_node(t_stack_node **a, int nb);
t_stack_node			find_last(t_stack_node **a);

void					prep_for_push(t_stack_node **stack,
							t_stack_node *top_node, char name);
bool					stack_sorted(t_stack_node *a);
// Outils de stack
t_stack_node			*find_min(t_stack_node *a);
t_stack_node			*find_max(t_stack_node *a);
// Commands
void					pa(t_stack_node **a, t_stack_node **b, bool check);
void					pb(t_stack_node **b, t_stack_node **a, bool check);
void					rra(t_stack_node **a, bool check);
void					rrb(t_stack_node **b, bool check);
void					rrr(t_stack_node **a, t_stack_node **b, bool check);
void					ra(t_stack_node **a, bool check);
void					rb(t_stack_node **b, bool check);
void					rr(t_stack_node **a, t_stack_node **b, bool check);
void					sa(t_stack_node **a, bool check);
void					sab(t_stack_node **b, bool check);
void					ss(t_stack_node **a, t_stack_node **b, bool check);
static void				swap(t_stack_node **head);
static void				rotate_both(t_stack_node **a, t_stack_node **b,
							t_stack_node *cheapest);
static void				reverse_rotate_both(t_stack_node **a, t_stack_node **b,
							t_stack_node *cheapest);
static void				push(t_stack_node **dest, t_stack_node **src);

static void				reverse_rotate(t_stack_node **a);
static void				rotate(t_stack_node **a);
// Algorithms

void					sort_stack(t_stack_node **a, t_stack_node **b);
void					sort_three(t_stack_node **a);

#endif