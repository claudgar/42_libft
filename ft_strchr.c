/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudgar <claudgar@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/17 14:31:06 by claudgar          #+#    #+#             */
/*   Updated: 2024/10/30 12:59:18 by claudgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	*str;
	int		i;

	str = (char *)s;
	i = 0;
	if (c < 0 || c > 255)
	{
		c = c % 256;
	}
	while (str[i])
	{
		if (str[i] == c)
		{
			return (str + i);
		}
		i++;
	}
	if (c == '\0')
		return (str + i);
	return (NULL);
}
/*int	main(void)
{
	char nombre[]="0x5c24bdee1020";
	
	printf("%s",ft_strchr(nombre,'e'));
	return 0;
}*/
