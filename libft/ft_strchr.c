/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miqaomar <miqaomar@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:29:33 by miqaomar          #+#    #+#             */
/*   Updated: 2026/12/18 15:04:44 by miqaomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *str, int c)
{
	int		i;
	char	target;

	i = 0;
	target = (char)c;
	while (str[i])
	{
		if (str[i] == target)
			return ((char *)&str[i]);
		i++;
	}
	if (str[i] == target)
		return ((char *)&str[i]);
	return (NULL);
}
