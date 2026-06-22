/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bhernand <bhernand@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:17:43 by bhernand          #+#    #+#             */
/*   Updated: 2026/05/05 15:17:44 by bhernand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
	{
		c = c -32;
	}
	return (c);
}
/*
int	main(void)
{
	printf("%d\n", ft_toupper('d'));
	printf("%d\n", ft_toupper('b'));
}
*/
