/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudgar <claudgar@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/21 23:19:45 by claudgar          #+#    #+#             */
/*   Updated: 2024/11/02 13:47:05 by claudgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dup;
	size_t	len;
	size_t	i;

	len = 0;
	while (s[len] != '\0')
		len++;
	dup = (char *)malloc(len + 1);
	if (dup == NULL)
	{
		return (NULL);
	}
	i = 0;
	while (i <= len)
	{
		dup[i] = s[i];
		i++;
	}
	return (dup);
}

/*int main()
{
	const char *original = "Ring";
	char *duplicate = ft_strdup(original);

	if (duplicate)
	{
		printf("Original String: %s\n", original);
		printf("Duplicate String: %s\n", duplicate);
	}
	else
	{
		printf("Error duplicating string\n");
	}

	return 0;
}*/