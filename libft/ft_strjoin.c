/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miqaomar <miqaomar@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 00:10:48 by miqaomar          #+#    #+#             */
/*   Updated: 2026/12/18 17:22:59 by miqaomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*newstr;
	size_t	i;
	size_t	j;

	if (!s1 || !s2)
		return (NULL);
	i = 0;
	j = 0;
	newstr = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (newstr == NULL)
		return (NULL);
	while (s1[i])
	{
		newstr[j++] = s1[i++];
	}
	i = 0;
	while (s2[i])
	{
		newstr[j++] = s2[i++];
	}
	newstr[j] = '\0';
	return (newstr);
}
/*
#include <stdio.h>
int	main(void)
{
	char	a[] = "hello";
	char	b[] = " world";

	printf("%s\n", ft_strjoin(a, b));
	return (0);
}
*/
