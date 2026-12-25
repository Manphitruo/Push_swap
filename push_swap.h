/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:26:12 by munoguer          #+#    #+#             */
/*   Updated: 2026/12/23 18:26:12 by munoguer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

int		size(int *a);
void	s(int	*stack, int size);
void	ss(int	*a, int	*b, int size_a, int size_b);
int		pa(int	*a, int	*b, int size_a, int size_b);
int		pb(int	*a, int	*b, int size_a);
void	ra(int	*a, int size);
void	rb(int	*b, int size);
void	rr(int	*a, int	*b, int size_a, int size_b);
void	rra(int	*a, int size);
void	rrb(int	*b, int size);
void	rrr(int	*a, int	*b, int size_a, int size_b);

#endif