/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miqaomar <miqaomar@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:32:27 by miqaomar          #+#    #+#             */
/*   Updated: 2026/12/18 15:04:42 by miqaomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	int		i;
	char	end;

	i = 0;
	end = (char)c;
	while (str[i])
		i++;
	while (i >= 0)
	{
		if (str[i] == end)
			return ((char *)&str[i]);
		i--;
	}
	return (NULL);
}
