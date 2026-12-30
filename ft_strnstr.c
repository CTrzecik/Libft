/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrzecik <ctrzecik@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 10:49:41 by ctrzecik          #+#    #+#             */
/*   Updated: 2026/10/30 12:52:13 by ctrzecik         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	big_i;
	size_t	y;

	if (little[0] == '\0')
		return ((char *)big);
	big_i = 0;
	while (big_i < len && big[big_i] != '\0')
	{
		y = 0;
		while (big_i + y < len
			&& big[big_i + y] != '\0'
			&& big[big_i + y] == little[y])
		{
			y++;
			if (little[y] == '\0')
				return ((char *)big + big_i);
		}
		big_i++;
	}
	return (NULL);
}
