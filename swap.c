/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 14:44:48 by munoguer          #+#    #+#             */
/*   Updated: 2026/12/24 14:44:48 by munoguer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	s(int	*stack, int size)
{
	int	temp;

	if (size < 2)
		return ;
	temp = stack[0];
	stack[0] = stack[1];
	stack[1] = temp;
}

void	ss(int	*a, int	*b, int size_a, int size_b)
{
	s(a, size_a);
	s(b, size_b);
}
