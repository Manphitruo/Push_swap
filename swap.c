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

void	sa(int	*a, int size)
{
	int	temp;

	if (size < 2)
		return ;
	temp = a[0];
	a[0] = a[1];
	a[1] = temp;
}

void	sb(int	*b, int size)
{
	int	temp;

	if (size < 2)
		return ;
	temp = b[0];
	b[0] = b[1];
	b[1] = temp;
}

void	ss(int	*a, int	*b, int size_a, int size_b)
{
	sa(a, size_a);
	sb(b, size_b);
}
