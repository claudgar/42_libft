/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudgar <claudgar@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/21 22:09:33 by claudgar          #+#    #+#             */
/*   Updated: 2024/11/02 15:04:53 by claudgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	size_t	size_s1;

	start = 0;
	if (!s1 || !set)
		return (NULL);
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	size_s1 = ft_strlen(s1);
	end = size_s1 -1;
	while (end > start && ft_strchr(set, s1[end]))
		end--;
	return (ft_substr(s1, start, end - start + 1));
}

/*int	main(void)
{
	char	str[] = "!!!Hello, Ross!!!";
	char	set[] = "!";
	char	*trimmed_str;
	
	trimmed_str = ft_strtrim(str, set);
	printf("%s\n", trimmed_str);
	free(trimmed_str);
	return (0);
}*/