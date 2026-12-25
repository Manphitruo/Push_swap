/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 16:12:05 by munoguer          #+#    #+#             */
/*   Updated: 2026/12/24 16:12:05 by munoguer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	reverser(int	*stack, int size)
{
	int	i;

	i = size;
	while (i > 0)
	{
		stack[i] = stack[i - 1];
		i--;
	}
}

void	reverserr(int	*a, int	*b)
{
	rr(a, size(a));
	rr(b, size(b));
}