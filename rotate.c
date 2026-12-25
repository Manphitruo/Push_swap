/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 15:10:05 by munoguer          #+#    #+#             */
/*   Updated: 2026/12/24 15:10:05 by munoguer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	r(int	*stack, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		stack[i] = stack[i + 1];
		i++;
	}
}

void	rr(int	*a, int	*b)
{
	r(a, size(a));
	r(b, size(b));
}
