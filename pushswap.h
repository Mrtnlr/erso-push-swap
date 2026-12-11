/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushswap.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nida-sil <nida-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:05:24 by nida-sil          #+#    #+#             */
/*   Updated: 2026/12/11 22:45:37 by nida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSHSWAP_H
# define PUSHSWAP_H
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# define SIMPLE "--simple"
# define MEDIUM "--medium"
# define COMPLEX "--complex"
# define ADAPT "--adaptive"
# define BENCH "--bench"

typedef enum site
{
	HA,
	HB,
	BA,
	BB
}					t_site;

typedef struct s_stack
{
	int				num;
	int				index;
	struct s_stack	*next;
}					t_stack;

typedef struct s_stacknsize
{
	t_stack			**head;
	int				size;
}					t_stacknsize;

typedef struct s_bloc
{
	int				size;
	t_site			where;
	unsigned int	mask;
}					t_bloc;

typedef struct s_mask
{
	unsigned int	mask_a;
	unsigned int	mask_b;

}					t_mask;

typedef struct s_res
{
	int				status;
	int				result;
	int				numlen;
}					t_res;

typedef struct s_bench
{
	int				disorder;
	int				strat;
	unsigned int	ops;
	unsigned int	sa;
	unsigned int	sb;
	unsigned int	ss;
	unsigned int	pa;
	unsigned int	pb;
	unsigned int	ra;
	unsigned int	rb;
	unsigned int	rr;
	unsigned int	rra;
	unsigned int	rrb;
	unsigned int	rrr;
}					t_bench;

typedef struct s_selec
{
	int				strat;
	t_bench			*bench;
}					t_selec;

/* Stack operations */
void				sa(t_stack **a, t_bench *bench);
void				sb(t_stack **b, t_bench *bench);
void				ss(t_stack **a, t_stack **b, t_bench *bench);
void				pa(t_stack **a, t_stack **b, t_bench *bench);
void				pb(t_stack **a, t_stack **b, t_bench *bench);
void				ra(t_stack **a, t_bench *bench);
void				rb(t_stack **b, t_bench *bench);
void				rr(t_stack **a, t_stack **b, t_bench *bench);
void				rra(t_stack **a, t_bench *bench);
void				rrb(t_stack **b, t_bench *bench);
void				rrr(t_stack **a, t_stack **b, t_bench *bench);

/* Stack utilities */
t_stack				*ft_new(int data);
int					ft_addback(t_stack **head, t_stack *new);
void				ft_clean(t_stack **head);
int					ft_stack_size(t_stack *head);

/* Parsing */
t_res				ft_atoi(char *n);
int					ft_get_stack_a(int i, char **arg, t_stacknsize *stack,
						int j);
t_selec				*ft_new_selec(void);
int					ft_strcmp(char *s1, char *s2);
int					ft_get_select(char **arg, t_selec *selec, int j);
void				ft_parser(int i, char **arg, t_stacknsize *stack,
						t_selec *selec);

/* Radix helpers */
unsigned int		ft_getbit(unsigned int mask);
unsigned int		ft_init_mask(t_stack *a);
void				ft_move(t_stacknsize *c, t_stacknsize *d, t_site *site,
						t_bench *bench);
void				ft_mask_init(t_mask *a, t_mask *b);
void				ft_bloc_init(t_site site, t_bloc *a, t_bloc *b);
void				ft_src_init(t_stack **head_a, t_stack **head_b, t_site site,
						t_stack ***src);
int					ft_move_one(t_stacknsize *a, t_stacknsize *b, t_bloc *bloc,
						t_bench *bench);
int					ft_move_two(t_stacknsize *a, t_stacknsize *b, t_bloc bloc,
						t_bench *bench);
void				ft_rx_sx_rrx(t_stack **head, int where, t_bench *bench);
int					ft_move_three(t_stacknsize *a, t_stacknsize *b, t_bloc bloc,
						t_bench *bench);
void				ft_sort_bloc(t_stacknsize *a, t_stacknsize *b, t_bloc bloc,
						t_bench *bench);

/* Sorting strategies */
void				ft_radix(t_stacknsize *a, t_stacknsize *b, t_bench *bench);
void				selection_sort(t_stacknsize *a, t_stacknsize *b,
						t_bench *bench);
void				chunk_sort(t_stacknsize *a, t_stacknsize *b,
						t_bench *bench);

/* Bench output */
void				ft_putnbr(int n);
void				ft_write_disorder(t_bench *bench);
void				ft_write_strat(t_bench *bench);
void				ft_write_one(t_bench *bench);
void				ft_write_two(t_bench *bench);
void				ft_write(t_bench *bench);

#endif
