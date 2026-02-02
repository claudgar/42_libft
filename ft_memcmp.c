/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudgar <claudgar@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/21 23:19:45 by claudgar          #+#    #+#             */
/*   Updated: 2024/11/02 13:48:17 by claudgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*m;
	const unsigned char	*p;
	size_t				i;

	m = (const unsigned char *) s1;
	p = (const unsigned char *) s2;
	i = 0;
	while (i < n)
	{
		if (m[i] != p[i])
			return (m[i] - p[i]);
		i++;
	}
	return (0);
}

/*int main() 
{
	const char *str1 = "abc";
	const char *str2 = "abC";
	size_t n = 2;

	int result = memcmp(str1, str2, n);

	printf("%d\n", result);

	return 0;
}*/