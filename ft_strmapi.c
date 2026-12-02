/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mathain <mathain@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 04:12:03 by mathain           #+#    #+#             */
/*   Updated: 2026/11/20 20:27:39 by mathain          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	i;
	char	*d;

	i = ft_strlen(s);
	d = malloc(i + 1);
	if (!d)
		return (NULL);
	i = 0;
	while (s[i])
	{
		d[i] = f((unsigned int)i, s[i]);
		i++;
	}
	d[i] = '\0';
	return (d);
}
