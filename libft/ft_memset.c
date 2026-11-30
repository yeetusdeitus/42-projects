/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miomar <miomar@student.42kl.edu.my>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:46:24 by miqaomar          #+#    #+#             */
/*   Updated: 2026/11/27 20:10:03 by miomar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t num)
{
	unsigned char	*pt;
	size_t			i;	

	i = 0;
	pt = (unsigned char *)s;
	while (i < n)
	{
		pt[i] = (unsigned char *)c;
	}
	return (s);
}
