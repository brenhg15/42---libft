/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bhernand <bhernand@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 14:48:03 by bhernand          #+#    #+#             */
/*   Updated: 2026/05/05 14:48:05 by bhernand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	a;
	size_t	b;

	a = ft_strlen(src);
	b = 0;
	if (size == 0)
		return (a);
	while (src[b] && b < size - 1)
	{
		dest[b] = src[b];
		b++;
	}
	dest[b] = '\0';
	return (a);
}
