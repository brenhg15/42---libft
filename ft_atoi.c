/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bhernand <bhernand@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 16:55:30 by bhernand          #+#    #+#             */
/*   Updated: 2026/05/04 16:55:33 by bhernand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "libft.h"

int	ft_atoi(const char *str)
{
	int	b;
	int	c;

	b = 1;
	c = 0;
	while (*str == ' ' || *str == '\t' || *str == '\n' 
		|| *str == '\r' || *str == '\f' || *str == '\v')
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			b = b * -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		c = (c * 10) + (*str - 48);
		str++;
	}
	c = b * c;
	return (c);
}
/*
int	main ()
{
	printf("%d\n", ft_atoi("   +42ab4c"));
	printf("%d\n", atoi("    +42ab4c"));
}
*/
