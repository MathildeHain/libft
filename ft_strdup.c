/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mathain <mathain@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 20:04:51 by mathain           #+#    #+#             */
/*   Updated: 2026/11/20 22:25:41 by mathain          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strdup(const char *s)
{
	char	*ns;
	size_t	i;

	i = ft_strlen(s);
	ns = malloc(i + 1);
	if (!ns)
		return (NULL);
	ft_memcpy(ns, s, i);
	ns[i] = '\0';
	return (ns);
}
