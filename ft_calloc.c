/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bhernand <bhernand@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 10:52:26 by bhernand          #+#    #+#             */
/*   Updated: 2026/05/06 10:52:28 by bhernand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*tab;
	unsigned long	i;

	i = 0;
	if (size == 0 || nmemb == 0)
	{
		tab = malloc(1);
		return (tab);
	}
	if ((size > ((size_t)-1 / nmemb)))
		return (NULL);
	tab = malloc(nmemb * size);
	if (!tab)
		return (NULL);
	while (nmemb * size > i)
	{
		tab[i] = 0;
		i++;
	}
	return (tab);
}
