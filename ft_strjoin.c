/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrzecik <ctrzecik@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 14:17:25 by ctrzecik          #+#    #+#             */
/*   Updated: 2026/10/29 12:23:44 by ctrzecik         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		size_s1;
	int		size_s2;
	char	*new_string;

	if (!s1 || !s2)
		return (NULL);
	if (s1[0] == '\0')
		return (ft_strdup(s2));
	if (s2[0] == '\0')
		return (ft_strdup(s1));
	size_s1 = ft_strlen(s1);
	size_s2 = ft_strlen(s2);
	new_string = malloc(sizeof(char) * (size_s1 + size_s2 + 1));
	if (!new_string)
		return (NULL);
	ft_memcpy(new_string, s1, size_s1);
	ft_memcpy(new_string + size_s1, s2, size_s2);
	new_string[size_s1 + size_s2] = '\0';
	return (new_string);
}
