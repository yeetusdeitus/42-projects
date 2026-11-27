/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miqaomar <miqaelomar85@gmail.com>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:46:24 by miqaomar          #+#    #+#             */
/*   Updated: 2026/11/27 19:37:30 by miqaomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*memset(void *s, int c, size_t num)
{
	size_t	i
	unsigned char *pt;

	i = 0;
	pt = (unsigned char)*s
	while (i < num)
	{
		pt[i] = (unsigned char)c;
		i++;
	}
	return (s);
}
