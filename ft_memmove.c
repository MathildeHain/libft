/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mathain <mathain@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 06:25:19 by mathain           #+#    #+#             */
/*   Updated: 2026/11/20 21:50:47 by mathain          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char			*d;
	const unsigned char		*s;
	size_t					i;

	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	i = n;
	if (dest == src || n == 0)
		return (dest);
	if (d < s)
		return (ft_memcpy(d, s, n));
	while (i > 0)
	{
		i--;
		d[i] = s[i];
	}
	return (dest);
}
