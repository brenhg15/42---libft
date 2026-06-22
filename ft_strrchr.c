/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bhernand <bhernand@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:29:00 by bhernand          #+#    #+#             */
/*   Updated: 2026/05/05 15:29:02 by bhernand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_strrchr(const char *s, int c)
{
	unsigned int	i;
	char			*c2;

	c2 = NULL;
	i = 0;
	while (s[i])
	{
		if (s[i] == (char) c)
			c2 = (char *) &s[i];
		i++;
	}
	if (s[i] == (char) c)
		c2 = (char *) &s[i];
	return (c2);
}
/*
int	main(void)
{
	char	*s1;

	s1 = ft_strrchr("Pokkk", 'o');
	printf("%s\n", s1);
}
*/
