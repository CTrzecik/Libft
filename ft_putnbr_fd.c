/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrzecik <ctrzecik@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 15:25:56 by ctrzecik          #+#    #+#             */
/*   Updated: 2026/10/30 15:35:13 by ctrzecik         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int nb, int fd)
{
	char			c;
	unsigned int	temp;
	unsigned long	div;
	unsigned long	nb2;

	if (nb < 0)
	{
		write(fd, "-", 1);
		nb2 = -(long)nb;
	}
	else
		nb2 = nb;
	temp = nb2;
	div = 1;
	while (temp >= 10)
	{
		temp /= 10;
		div *= 10;
	}
	while (div > 0)
	{
		c = ('0' + ((nb2 / div) % 10));
		write(fd, &c, 1);
		div /= 10;
	}
}
