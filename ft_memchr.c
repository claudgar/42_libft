/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudgar <claudgar@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/21 23:19:45 by claudgar          #+#    #+#             */
/*   Updated: 2024/11/02 13:48:23 by claudgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*p;
	unsigned char		cc;
	size_t				i;

	p = (unsigned char *)s;
	cc = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (p[i] == cc)
			return ((void *)&p[i]);
		i++;
	}
	return (NULL);
}

/*int	main(void)
{
	const char	*str = "primrose";
	int	c = 109;
	size_t n = 5;
	printf ("%s", (char *)ft_memchr(str, c, n));
	return (0);
}*/