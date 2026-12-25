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
void	ss(int	*a, int	*b);
void	p(int	*take, int	*give);
void	r(int	*stack, int size);
void	rr(int	*a, int	*b);
void	reverser(int	*stack, int size);
void	reverserr(int	*a, int	*b);

#endif