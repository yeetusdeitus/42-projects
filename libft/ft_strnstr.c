/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miqaomar <miqaomar@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:01:50 by miqaomar          #+#    #+#             */
/*   Updated: 2026/12/07 20:03:42 by miqaomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	h;
	size_t	i;

	h = 0;
	if (little[0] == '\0')
		return ((char *)big);
	while (big[h] && h < len)
	{
		i = 0;
		while (i + h < len && big[i + h] == little[i] && little[i])
			i++;
		if (little[i] == '\0')
			return ((char *)&big[h]);
		h++;
	}
	return (NULL);
}
