/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miqaomar <miqaelomar85@gmail.com>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:07:15 by miqaomar          #+#    #+#             */
/*   Updated: 2026/11/23 16:07:15 by miqaomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    ft_isalpha(int  c)
{
        return ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'));
}

void    ft_isdigit(int  c)
{
        return (c >= '0' && c <= '9');
}

void    ft_isalnum(int  c)
{
        return (ft_isalpha(c) || ft_isdigit(c));
}

void    ft_isascii(int  c)
{
        return (c >= 0 && c <= 127);
}

void    isprint(int c)
{
        return (c >= 32 && c <= 126)
}