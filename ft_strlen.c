/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudgar <claudgar@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/19 17:42:24 by claudgar          #+#    #+#             */
/*   Updated: 2024/11/02 13:58:40 by claudgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *string)
{
	int	i;

	i = 0;
	while (string[i] != '\0')
		i++;
	return (i);
}

/*int main(void)
{
	int total = 0;
	char	str[] = "Hi andres";

	total = ft_strlen(str);
	printf("%d", total);
	return (0);
}*/
