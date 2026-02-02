/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudgar <claudgar@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/21 22:09:33 by claudgar          #+#    #+#             */
/*   Updated: 2024/11/02 14:04:00 by claudgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_strcat(char *dest, const char *src)
{
	int	i;
	int	j;

	i = 0;
	while (dest[i] != '\0')
	{
		i++;
	}
	j = 0;
	while (src[j] != '\0')
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		len1;
	int		len2;
	char	*final_str;

	len1 = ft_strlen((char *)s1);
	len2 = ft_strlen((char *)s2);
	final_str = (char *)malloc(sizeof(char) * (len1 + len2 + 1));
	if (final_str == NULL)
		return (NULL);
	final_str[0] = '\0';
	ft_strcat(final_str, ((char *)s1));
	ft_strcat(final_str, ((char *)s2));
	return (final_str);
}

/*int	main(void)
{
	char s1[] = "Hi, ";
	char s2[] = "Ross";
	char *result;
	
	result = ft_strjoin(s1,s2);
	printf("%s\n", result);
	free(result);
	return (0);
}*/
/*steps:
1-calculate the length of the chains with ft_strlen
2-reserve memorie with malloc to the new chain without forgetting
we need to reserve one byte extra for the NULL caracter
if mallloc fail -- return NULL
3-copy s1 and s2 to the new chain
*/