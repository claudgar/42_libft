/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudgar <claudgar@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/18 20:39:45 by claudgar          #+#    #+#             */
/*   Updated: 2024/11/02 13:44:56 by claudgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*str;
	int		i;

	str = (char *)s;
	i = 0;
	while (str[i])
	{
		i++;
	}
	while (i >= 0)
	{
		if (str[i] == (char)c)
		{
			return (str + i);
		}
		i--;
	}
	return (NULL);
}

/*int main()
{
	char nombre[]="ClaudicaAaAa";
	printf("%s\n",ft_strrchr(nombre,'a'));
	return 0;
}*/
