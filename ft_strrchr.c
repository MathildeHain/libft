/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mathain <mathain@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:05:32 by mathain           #+#    #+#             */
/*   Updated: 2026/12/03 02:19:44 by mathain          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	len_s;

	len_s = ft_strlen(s);
	if ((char)c == 0)
		return ((char *)&s[len_s]);
	while (len_s >= 0)
	{
		if (s[len_s] == (char)c)
			return ((char *)&s[len_s]);
		len_s--;
	}
	return (0);
}
